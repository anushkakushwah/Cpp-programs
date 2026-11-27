#include<iostream>
using namespace std;
class BankAccount{
    private:
    int accountNo;
    double balance;
    public:
    string name;
    void getdetails(){
        cout << "Enter name of the holder:"<< endl;
        cin >> name;
        cout << "Enter account number :"<< endl;
        cin >> accountNo;
        cout << "Eenter available balance:"<< endl;
        cin >> balance;
    }
    void display(){
        cout << "Name of account holder:" <<name <<endl;
        cout << "Acccount no. of the holder:"<< accountNo<< endl;
        cout << "Balance available in account:"<<balance<< endl;
    }
    double deposit(double amount){
        if (amount>= balance){
        balance +=amount;
        cout << "Deposit successful..!!!";
    }}
    double withdraw(int amount){
        if(amount<=balance){
            balance-=amount;
            cout << "Withdraw successful..!" << endl;
            cout << "Remaining balance is:" << balance << endl;
        }
    }
};
int main(){
    BankAccount b1;
    b1.getdetails();
    cout << "---------------------------------------" << endl;
    b1.display();
    cout << "---------------------------------------" << endl;
    b1.deposit(5000);
    cout << "---------------------------------------" << endl;
    b1.withdraw(200);
    cout << "---------------------------------------" << endl;
}
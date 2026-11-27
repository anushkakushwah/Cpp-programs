// message paassing
#include<iostream>
using namespace std;
class Student {
public:
    string name;
    int age;
    void setData(string n, int a) {
        name = n;
        age = a;
    }
    void sendMessage(Student &obj) {
        cout << "\nMessage received by " << obj.name << endl;
        cout << "Sender: " << name << endl;
        cout << "Age of sender: " << age << endl;
    }
};

int main() {

    Student s1, s2;

    s1.setData("Aditya", 20);
    s2.setData("Rahul", 21);

    cout << "Student 1 sending message to Student 2:" << endl;
    s1.sendMessage(s2);

    cout << "\nStudent 2 sending message to Student 1:" << endl;
    s2.sendMessage(s1);

    return 0;
}

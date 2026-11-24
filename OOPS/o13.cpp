// Create a class demonstrating copy constructor
#include<iostream>
using namespace std;
class Teacher{
    public:
    string name;
    string dept;
    double salary;
    // as copy constructor takes values of existing class object first w need to define default constructor
    Teacher(){

    }
    // creating a copy constructor
    Teacher(Teacher &org){
        this-> name = org.name;
        this -> dept = org.dept;
        this -> salary = org.salary;
    }
};
int main(){
    Teacher t1;
    t1.name = "Anushka";
    t1.dept = "CSE";
    t1.salary = 75000;
    Teacher t2(t1);
    cout << "Teacher of t2:" << t2.name<< endl;
    cout << "Dept in t2:" << t2.dept << endl;

}
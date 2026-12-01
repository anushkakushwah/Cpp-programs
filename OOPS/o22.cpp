//HYBRID INHERITANCE
#include<iostream>
using namespace std;
class Person{
    public:
    string name;
    int age;
    string address;
    void getData(){
        cout << "Enter name :" ;
        cin >> name;
        cout << "Enter age :";
        cin >> age;
        cout << "Enter Address :";
        cin >> address;
    }
};
class Student : public Person{
    public:
    int rollno;
    void getRoll(){
        cout << "Enter the roll no:";
        cin  >> rollno;
    }
};
class sports{
    public:
    string sportname;
    void getsports(){
        cout << "Enter the name of sports :";
        cin >> sportname;
    }
};
class Result : public Student, public sports{
    public:
    int marks;
    void getmarks(){
        cout << "Enter marks of the student out of 500 :";
        cin >> marks;
    }
    void display(){
        cout << "STUDENT ALL DETAILS :" << endl;
        cout << "Student name :" << name << endl;
        cout << "Student age :" << age << endl;
        cout << "Student address :" << address << endl;
        cout << "Student rollno :" << rollno << endl;
        cout << "Student sportname :" << sportname << endl;
        cout << "Student marks :" << marks << endl;
    }
};
int main(){
    Result r1;
    r1.getData();
    r1.getRoll();
    r1.getsports();
    r1.getmarks();
    cout << "-------------------------------------------------" << endl;
    r1.display();
}
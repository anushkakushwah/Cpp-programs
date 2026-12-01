#include<iostream>
using namespace std;
//Parent Class
class Person{
    public:
    int age;
    string name;
    string address;
    void setdata(){
        cout << "Enter the age of person:" ;
        cin >> age;
        cout << "Enter the name:";
        cin >> name;
        cout << "Enter the address:";
        cin >> address;
    }
};
//subclass
class Student : public Person{
    public:
    int rollno;
    void setroll(){
        cout << "Enter roll no:";
        cin >> rollno;
    }
};
// subclass
class Result : public Student{
    public:
    int marks;
    void setmarks(){
        cout << "Enter marks out of 500: ";
        cin >> marks;
    }
    void display(){
        cout << "STUDENT DETAILS...!!!" << endl;
        cout << "Student Roll no:" << rollno << endl;
        cout << "Student Name :" << name << endl;
        cout << "Student Age:" << age<< endl;
        cout << "Student Marks:" << marks << endl;
        cout << "Student Address:" << address << endl;
    }
};
int main(){
    Result r1;
    r1.setdata();
    r1.setroll();
    r1.setmarks();
    r1.display();
}

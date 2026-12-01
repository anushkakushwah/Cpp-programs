//HEIRARCHICAL INHERITANCE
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
    void display(){
        cout << "STUDENT DETAILS...!!!" << endl;
        cout << "Student Roll no:" << rollno << endl;
        cout << "Student Name :" << name << endl;
        cout << "Student Age:" << age<< endl;
        cout << "Student Address:" << address << endl;
    }
};
// subclass
class Teacher : public Person{
    public:
    int id;
    string dept;
    void setTdata(){
        cout << "Enter teacher id: ";
        cin >> id;
        cout << "Enter the department:";
        cin >> dept;
    }
    void display(){
        cout << "TEACHER DETAILS...!!!" << endl;
        cout << "Teacher id:" << id << endl;
        cout << "Teacher Name :" << name << endl;
        cout << "Teacher Age:" << age<< endl;
        cout << "Teacher Department:" << dept << endl;
        cout << "Teacher Address:" << address << endl;
    }
};
int main(){
    Student s1;
    Teacher t1;
    t1.setdata();
    t1.setTdata();
    s1.setdata();
    s1.setroll();
    s1.display();
    t1.display();
}


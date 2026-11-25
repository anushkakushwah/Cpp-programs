// To create one class sec A and B aand copy 4 to 5
#include<iostream>
using namespace std;
class Student {
public:
    string name;
    int age;

    // Parameterized constructor
    Student(string n, int a) {
        name = n;
        age = a;
    }

    // Copy constructor
    Student(const Student &obj) {
        name = obj.name;
        age = obj.age;
        cout << "Copy constructor called!" << endl;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {
    // Original object of Section A
    Student secA("Aditya", 20);
    // Copying Section A object 5 times
    Student secB(secA);
    Student s1(secA);
    Student s2(secA);
    Student s3(secA);
    Student s4(secA);

    cout << "\nSection A Details:" << endl;
    secA.display();

    cout << "\nSection B Details:" << endl;
    secB.display();

    cout << "\nCopied Object 1:" << endl;
    s1.display();

    cout << "\nCopied Object 2:" << endl;
    s2.display();

    cout << "\nCopied Object 3:" << endl;
    s3.display();

    cout << "\nCopied Object 4:" << endl;
    s4.display();

    return 0;
}

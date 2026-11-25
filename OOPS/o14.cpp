
// To demonstrate default, copy and parameterized constructors
#include<iostream>
using namespace std;

class Vehicle {
    public:
    string company, model, type;

    Vehicle() {  // Default constructor
        cout << "Welcome to the world of vehicles...!!!" << endl;
    }

    Vehicle(int x) {  // Parameterized constructor
        cout << "\nEnter company of the car: ";
        cin >> company;

        cout << "Enter Model of the car: ";
        cin >> model;

        cout << "Enter type of car (sedan/hatchback/SUV): ";
        cin >> type;
    }

    Vehicle(Vehicle &obj) {  // Copy constructor
        company = obj.company;
        model = obj.model;
        type = obj.type;
    }
};

int main() {
    Vehicle v1;       // Default constructor

    Vehicle v2(10);   // Parameterized constructor

    Vehicle v3(v2);   // Copy constructor

    cout << "\nDetails of Vehicle 2:" << endl;
    cout << "Company: " << v2.company << endl;
    cout << "Model: " << v2.model << endl;
    cout << "Type: " << v2.type << endl;

    cout << "\nDetails of Vehicle 3 (Copied):" << endl;
    cout << "Company: " << v3.company << endl;
    cout << "Model: " << v3.model << endl;
    cout << "Type: " << v3.type << endl;

    return 0;
}

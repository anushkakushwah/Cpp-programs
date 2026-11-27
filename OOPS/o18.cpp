// message passing
#include<iostream>
using namespace std;
class Student{
    public:
    void recieve(){
        cout << "Message Recieved..";
    }
};
class Teacher{
    public:
    void send(Student s){
        s.recieve();
    }
};
int main(){
    Student s1;
    Teacher t1;
    t1.send(s1);
    return 0;
}
#include<iostream>
using namespace std ;


class Student {
public:
    string name;

    Student(string name){
        this->name = name ;
    }

    void changeName() {
        name = "Rahul";
    }

    void display() const {
        cout << name;
    }
};

int main() {
     Student s1("happy");

    s1.changeName();
    s1.display();
}
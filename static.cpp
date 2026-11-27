#include<iostream>
using namespace std ;

class Student {
    private:
       int  age ;
    public:
    Student(int age){
        this->age = age ;
    }
   static void display(Student &s){
        cout << s.age << endl;
    }  
};

int main(){
   Student s1(10) ;
   s1.display(s1);
}
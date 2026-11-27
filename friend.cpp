#include<iostream>
using namespace std ;

class Student {
   private:
      string name ;
      int marks ;
   public:
   Student(string name, int marks){
       this->name = name ;
       this->marks = marks ;
   }   
   friend class Teacher;   
};

class Teacher{
   // now Teacher can access the private and protected member of class Student
   public:
      void updateMarks(Student &s, int m){
              s.marks = m ;
      }
    void display(Student &s){

        cout << "name = " << s.name << endl;
        cout << "marks = " << s.marks << endl;
    }  
};




int main(){
   Student s1("happy",100);
   Teacher t1 ;
   t1.display(s1);
   t1.updateMarks(s1,90);
   t1.display(s1);
}
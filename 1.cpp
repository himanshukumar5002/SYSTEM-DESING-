#include<iostream>
using namespace std ;


class BankAccount {
private:
   int AccountNumber ;
   string name ;
   int Balance ;

public:
   BankAccount(int AccountNumber ,string name , int Balance ){
        this->AccountNumber = AccountNumber ;
        this->name = name ;
        this->Balance = Balance ;
   } 
void Deposite (int amount){
    Balance+=amount ;
} 

void displayBalance(){
    cout << "current Balance = " << Balance << endl ;
    return ;
}
void withDraw(int amount){
    if(amount > Balance || Balance <= 0){
        cout << "insuffucient Balance" << " ";
        return ;
    }
    Balance -= amount ;
}


};

int main (){
   BankAccount *b1  = new BankAccount(1,"happy",100);
   BankAccount *b2  = new BankAccount(2,"vashu",101);
   b1->displayBalance();
   b1->Deposite(100);
   b1->displayBalance();
   b2->displayBalance();
   b2->Deposite(100);
   b2->displayBalance();
}
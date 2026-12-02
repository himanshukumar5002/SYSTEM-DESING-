#include<iostream>
#include<vector>
using namespace std ;


class Product{
private:
      string name ;
      double price ;
public:
    Product(string name , double price){
        this->name = name;
        this->price = price;
    }  

    double getPrice() const{
        return price;
    }

};

class ShoppingCart{

private:
    vector<Product> products ;   
public:
   void addProduct (Product &p){
        products.push_back(p);
        cout << "Product added succfully in cart" << endl;
   }

   double TotalCost () const  {
        double cost = 0 ;
       for(auto &p : products){
          cost += p.getPrice();
       }
       return cost;
 }


      
};
class InvoicePrinter {
public:
    void printInvoice(double total , double discount){
          double final = total - discount ;
          cout << "Invoice priting " << "cost = " << final << endl;
         
    }
    

};

class DiscountCalculator{
    public:
      double discount(string customer , double total){
        double disccount = 0 ;
           if(customer == "premium"){
               disccount  = total*(5.0/100);
           }
           else if(customer=="regular"){
             disccount = total*1.0/100;
           }
           return disccount;
           
      }
};


int main(){
     Product p("watch",1000);
     Product p2("ps5",75000);
     ShoppingCart s ;
     DiscountCalculator d ;
     InvoicePrinter i ;
     
     s.addProduct(p);
     s.addProduct(p2);
     double totalCost = s.TotalCost();
     double dis = d.discount("regular",totalCost);
     i.printInvoice(totalCost,dis);
    
}

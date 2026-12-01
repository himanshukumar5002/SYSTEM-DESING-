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
   void addProduct (Product p){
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

    void Printinvoice(){
        cout << "printing invoice " <<  endl;
        cout << "total biill  " << TotalCost() ;
    }
      
};


int main(){
     Product p("watch",1000);
     Product p2("ps5",75000);
     ShoppingCart s ;
     s.addProduct(p);
     s.addProduct(p2);
     s.Printinvoice();
}

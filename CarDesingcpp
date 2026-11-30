#include<iostream>
using namespace std ;

class Car{
private:
     string name ;
     string brand ;
     int engineCC ;
     int speed ; 
public:


Car(string name, string brand , int engineCC ) : 
   name(name) , brand(brand) ,engineCC(engineCC) ,speed(0) {
    cout << "car construcotor called" << endl;
   }

string getterName() const {
    return name ;
}
string getterBrand() const{
    return brand ;
}

int getterSpeed() const{
    return speed ;
}
int getterEngineCC() const{
    return engineCC;
}


virtual void accerlate(int x) = 0 ;
virtual void daccerlate(int x) = 0;
virtual void start() = 0;
virtual void stop() = 0 ;
protected:
    void increaseSpeed(int amount) {
        speed += amount;
    }

    void decreaseSpeed(int amount) {
        speed -= amount;
    }
 
};

class Ev : public Car{

public:
  Ev(string name, string brand, int engineCC)
        : Car(name, brand, engineCC) {
            cout << "ev constructor called" << endl;

    }    
  void accerlate(int x ) override {
         increaseSpeed(x);
         cout << "speed is increased by " << x << " m/s"  << endl;
     } 
  void daccerlate(int x) override{
        decreaseSpeed(x);
         cout << "speed is decreased by " << x << " m/s"  << endl;
     }
  void start() override {
       cout << "Ev has started" << endl;
  }  

  void stop() override {
      cout << "Ev has Stopped" << endl;
  }
};


int main(){
   Ev e("tesla ev","Tesla",12000) ; e.start();
e.accerlate(20);
e.daccerlate(10);
e.stop();
}

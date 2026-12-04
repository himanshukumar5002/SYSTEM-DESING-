#include<iostream>
#include<vector>


using  namespace std ;


class Vehicle{
    private:
      string vhicleNumber;
      string vhicleType;

    public:  

      Vehicle(string vhicleNumber, string vhicleType){

        this->vhicleNumber = vhicleNumber;
        this->vhicleType = vhicleType;
      } 

    string getVehicleType() const{
            return vhicleType;
    }

    string getVehicleNumber() const{
       return vhicleNumber;
    } 
    
    void displayVehicle() const{
        cout << "VhicleNuner = " <<  vhicleNumber << endl;
        cout << "type = " << vhicleType << endl ;
    }
};


class ParkingSlot{
    private:
       int slotId;
       string slotType;
       bool isOccupied;
       Vehicle* parkedVehicle;
       
    public:
    ParkingSlot(int slotId , string slotType){
          this->slotId = slotId ;
          this->slotType = slotType ;
          isOccupied = false;
          parkedVehicle = nullptr;
    }   
    int getSlotID() const {
        return slotId ;
    }

    string getSlotType() const{
        return slotType;
    }
    Vehicle* getParkedVehicle() const {
        return parkedVehicle;
    }

    bool getAvailbility() const {
        return !isOccupied;
    }

    void removeVhicle(){
        if(!isOccupied){
            cout << "already empty" << endl;
            return ;
        }
       
        isOccupied = false;
        parkedVehicle = nullptr;
        cout << "removed succesfully" << endl;
    }

    void parkVhicle(Vehicle *vehicle){
        if(getAvailbility() ){
        parkedVehicle = vehicle;
        isOccupied = true;
        cout << "park succesfully " << endl;
        }
        else {
            cout << "already occupied " << endl;
        }
    }
};

class ParkingLot{

    private: 
       vector<ParkingSlot> slots ;
    
    public:
    
      // add a parking slot 
      void addSlot(int slotId ,string slotType){
         slots.push_back(ParkingSlot(slotId, slotType));
         cout << "a parking slot is added " << slotId << " " << slotType <<  endl;
            
      }
      // parki a vhicle
      void parkVhicle(Vehicle *vhicle){
          bool f  = false;
          for(auto &slot : slots){
              if(slot.getSlotType() == vhicle->getVehicleType() && slot.getAvailbility()){
                    slot.parkVhicle(vhicle);
                    f = true;
                    cout << "vhicle is parked succesfully" << endl;
                    return;
              }
          }
          if(!f){
            cout << "paeking is full " << endl;
          }
          
      }
      // remove vhicle 

      void removeVehicle(string vehicleNumber){
           for(auto &slot : slots){
               if( slot.getParkedVehicle()!=nullptr ){
                   if(slot.getParkedVehicle()->getVehicleNumber() == vehicleNumber)
                    slot.removeVhicle();
                    cout << "vhicle removes succesfully" << endl;
                    return ;
               }
           }
         cout << "Vehicle not found" << endl;
      }
      

};

int main(){
        ParkingLot lot;
        lot.addSlot(1, "car");
        lot.addSlot(2, "car");
        lot.addSlot(3, "bike");
        // Vehicle create 
        Vehicle v1("UP123", "car");
        Vehicle v2("UP456", "car");
        Vehicle v3("UP789", "bike");
     // Park vehicles
        lot.parkVhicle(&v1);
        lot.parkVhicle(&v2);
        lot.parkVhicle(&v3);

    // Randomly remove V1
        lot.removeVehicle("UP123");

    // Try parking another car
        Vehicle v4("UP999", "car");
        lot.parkVhicle(&v4);

    return 0;


     
     
}

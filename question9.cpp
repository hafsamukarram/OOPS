/*Q6: Industrial Vehicle Efficiency Tracker
Concepts: Multiple Inheritance and performance calculations.
Scenario: Create a program to calculate the operational cost of industrial vehicles.
•	Base Class 1 (Vehicle): Attributes for modelName, fuelCapacity, and fuelConsumed. 
•	Base Class 2 (Maintenance): A function applyMaintenanceCharge(float totalCost) that adds a 5% service fee to the final bill. 
•	Derived Class (FleetManager): Inherits from both Vehicle and Maintenance. 
Requirements for FleetManager:
1.	Manage an array of up to 5 Vehicle objects. 
2.	Functionality: * addVehicle(Vehicle): Add a vehicle to the fleet. 
o	calculateFleetEfficiency(): Find the vehicle with the lowest fuel consumption. 
o	displayFleetSummary(): Show details for all vehicles, the total fuel cost (assume $2.50 per liter), and the final cost after the maintenance fee.
*/


#include<iostream>
#include<string>
using namespace std;

class vehicle{
    public:
    string modelName;
    float fuelCapapcity;
    float fuelConsumed;
    vehicle():modelName(""),fuelCapapcity(0.0),fuelConsumed(0.0){}
    vehicle(string n,float f,float fc):modelName(n),fuelCapapcity(f),fuelConsumed(fc){}

};

class maintainence{
    public:
    float service;
    maintainence(float s):service(s){}
    float applyMaintainenceCharge(float totalCost){
        totalCost=totalCost+totalCost*(service/100);
        return totalCost;
    }

};

class fleetManager:public vehicle, public maintainence{
    public:
    vehicle vehicles[5];
    int vehicleCount;
    fleetManager(float per):maintainence(per),vehicleCount(0){}
    void addVehicle(vehicle v){
        if(vehicleCount<5){
            vehicles[vehicleCount]=v;
            vehicleCount++;
        }
    }
    void calculateFleetEffeciency(){
        float min=99999999999999;
        int index=0;
        for(int i=0;i<vehicleCount;i++){
            if(vehicles[i].fuelConsumed<min){
                min=vehicles[i].fuelConsumed;
                index=i;
            }

        }
        cout<<"vehicle with lowest fuel consumption:"<<vehicles[index].modelName<<",Fuel consumed:"<<min<<endl;
    }
    float totalfuelCost(){
        float total=0;
        for(int i=0;i<vehicleCount;i++){
            total+=(vehicles[i].fuelConsumed*2.50);
        }
        return total;
    }
    void displayFleetSummary(){
        cout<<"Fleet Summary:"<<endl;
        for(int i=0;i<vehicleCount;i++){
            cout<<"Model name:"<<vehicles[i].modelName<<",Fuel capacity:"<<vehicles[i].fuelCapapcity<<", Fuel consumed:"<<vehicles[i].fuelConsumed<<endl;
        }
        calculateFleetEffeciency();
        float totalCost=totalfuelCost();
        cout<<"Total fuel cost:"<<totalCost<<endl;
        float totalBill=applyMaintainenceCharge(totalCost);
        cout<<"Total bill:"<<totalBill<<endl;
    }
};

int main(){
    vehicle v1("Honda",250,130);
    vehicle v2("Ferrari",450,360);
    vehicle v3("Lamborghni",340,220);

    fleetManager f(5);
    f.addVehicle(v1);
    f.addVehicle(v2);
    f.addVehicle(v3);
    f.displayFleetSummary();
    return 0;
}
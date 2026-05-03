/*Q5: Create a vehicle rental system. 
Design a base class Vehicle with attributes for vehicle name, fuel type, and daily rental rate.
A derived class RentalAgency manages up to 6 vehicles and calculates total rental income.
Include an InsurancePolicy class that adds an insurance charge percentage to the rental cost.
RentalAgency should inherit from both Vehicle and InsurancePolicy.
Implement a virtual function displayVehicleInfo() in Vehicle,
 overridden in RentalAgency to also show insurance charges and total cost.
Classes:
1.	Vehicle — name (string), fuelType (string), dailyRate (float) 
o	virtual displayVehicleInfo() — shows name, fuel type, daily rate
2.	RentalAgency — vehicles[6], vehicleCount (int) 
o	addVehicle(Vehicle) — adds vehicle (max 6)
o	calculateTotalIncome(int days) — total rental income for given days
o	displayVehicleInfo() (overridden) — shows all vehicles with insurance cost
o	findMostExpensive() — returns vehicle with highest daily rate
3.	InsurancePolicy — insuranceRate (float) 
o	calculateInsurance(float rentalCost) — returns insurance charge
Sample Output:
Rental Agency Vehicles:
Toyota Corolla | Petrol | Rate: $50/day
Honda CR-V | Hybrid | Rate: $80/day
Tesla Model 3 | Electric | Rate: $120/day

Rental for 3 days:
Total Rental Cost: $750.0
Insurance Charge: $75.0
Total Cost with Insurance: $825.0
Most Expensive Vehicle: Tesla Model 3 ($120/day)
________________________________________
*/

#include<iostream>
#include<string>
using namespace std;

class vehicle{
    public:
    string name;
    string fuelType;
    float dailyRate;
    vehicle():name(""),fuelType(""),dailyRate(){}
    vehicle(string n,string f,float r):name(n),fuelType(f),dailyRate(r){}
    virtual void displayVehicleInfo(){
        cout<<name<<"|"<<fuelType<<"|Rate:$"<<dailyRate<<endl;
    }
};

class insurancePolicy{
    public:
    float insuranceRate;
    insurancePolicy():insuranceRate(0.0){}

    insurancePolicy(float ir):insuranceRate(ir){}
    float calculateInsurance(float rentalCost){
       return (rentalCost*insuranceRate/100);
    }
};

class rentalAgency:public vehicle,public insurancePolicy{
    public:
    vehicle vehicles[6];
    int vehicleCount;
    int days;
    rentalAgency():vehicleCount(0),days(0){}
    rentalAgency(int d,float insR):vehicleCount(0),days(d),insurancePolicy(insR){}
    void addVehicle(vehicle v){
        if(vehicleCount<6){
            vehicles[vehicleCount]=v;
            vehicleCount++;
        }
    }
    float calculateTotalIncome(){
        float total=0;
        for(int i=0;i<vehicleCount;i++){
            total+=(vehicles[i].dailyRate*days);
        }
        return total;
    }
    void findMostExpensive(){
        float max=0;
        int index=0;
        for(int i=0;i<vehicleCount;i++){
            if(vehicles[i].dailyRate>max){
                max=vehicles[i].dailyRate;
                index=i;
            }
        }
        cout<<"Most expensive vehicle:"<<vehicles[index].name<<"("<<max<<"$ per day)"<<endl;
    }
    void displayVehicleInfo(){
        cout<<"Rental agency vehicle:"<<endl;
        for(int i=0;i<vehicleCount;i++){
          cout<<vehicles[i].name<<"|"<<vehicles[i].fuelType<<"|Rate:$"<<vehicles[i].dailyRate<<endl;  
        }
        cout<<"Rental for "<<days<<" days."<<endl;
        float RentalCost=calculateTotalIncome();
        cout<<"Total rental cost:"<<RentalCost<<endl;
        float insurance=calculateInsurance(RentalCost);
        cout<<"Insurance charge:"<<insurance<<endl;
        float totalRentalCost=RentalCost+insurance;
        cout<<"Total cost with insurance:"<<totalRentalCost<<endl;
        findMostExpensive();
    }
};

int main(){
    vehicle v1("Toyota corolla","petrol",50);
    vehicle v2("Honda","hybrid",80);
    vehicle v3("Tesla model 3","electric",120);
    rentalAgency r(3,10);
    r.addVehicle(v1);
    r.addVehicle(v2);
    r.addVehicle(v3);
    r.displayVehicleInfo();
    return 0;
}
// Question 3 
// Vehicle Service Management System
// A service center wants software to manage different types of vehicles and their service 
// charges.
// Requirements
//  Create an abstract class Vehicle containing:
// o Vehicle Number
// o Owner Name
// o Service Cost
//  Declare a pure virtual function:
// virtual void calculateService() = 0;
//  Derive the following classes:
// o Car
// o Bike
// o Truck
// Additional Requirements
//  Implement runtime polymorphism using base class pointers. 
// Overload the + operator to add service costs of two vehicles.
//  Create a friend function to display service details.
//  Store service records in a file. 
// Handle exceptions for:
// o Invalid service cost
// o File opening error
// Sample Output
// Service Completed Successfully
// Service Cost: 6500
// Record Saved Successfully

#include<iostream>
#include<string>
#include<fstream>
using namespace std;

class Vehicle{
    protected:
    int vehicleNumber;
    string ownerName;
    float serviceCost;
    public:
    Vehicle():vehicleNumber(0),ownerName(""),serviceCost(0.0){}
    Vehicle(int num,string name,float cost){
        if(cost<=0){
            throw "Invalid service cost";
        }
        vehicleNumber=num;
        ownerName=name;
        serviceCost=cost;
    }
    virtual void calculateService()=0;
    virtual string getType()=0;
    Vehicle& operator + (Vehicle &v){
        this->serviceCost+=v.serviceCost;
        return *this;
    }
    friend void displayServiceDetails(Vehicle &v);
    virtual string toRecord(){
        return getType()+"|"+ to_string(vehicleNumber) + "|"+ ownerName+"|"+to_string(serviceCost);
    }
    ~Vehicle(){}

};
void displayServiceDetails(Vehicle &v){
    cout<<"============================"<<endl;
    cout<<"Vehicle type:"<<v.getType()<<endl;
    cout<<"Vehicle number:"<<v.vehicleNumber<<endl;
    cout<<"Vehicle owner:"<<v.ownerName<<endl;
    cout<<"Service cost:"<<v.serviceCost<<endl;
}
class Car:public Vehicle{
    protected:
    int noOfDoors;
    public:
    Car():Vehicle(),noOfDoors(0){}
    Car(int num,string name,float cost,int door):Vehicle(num,name,cost),noOfDoors(door){}
    void calculateService()override{
        serviceCost*=1.10;
        cout<<"Service completed successfully"<<endl;
        cout<<"Service cost:"<<serviceCost<<endl;
    }
    string getType(){
        return "Car";
    }
};
class Bike:public Vehicle{
    protected:
    int mileage;
    public:
    Bike():Vehicle(),mileage(0){}
    Bike(int num,string name,float cost,int mil):Vehicle(num,name,cost),mileage(mil){}
    void calculateService()override{
        serviceCost*=1.05;
        cout<<"Service completed successfully"<<endl;
        cout<<"Service cost:"<<serviceCost<<endl;
    }
    string getType(){
        return "Bike";
    }
};
class Truck:public Vehicle{
    protected:
    int load;
    public:
    Truck():Vehicle(),load(0){}
    Truck(int num,string name,float cost,int l):Vehicle(num,name,cost),load(l){}
    void calculateService()override{
        serviceCost*=1.30;
        cout<<"Service completed successfully"<<endl;
        cout<<"Service cost:"<<serviceCost<<endl;
    }
    string getType(){
        return "Truck";
    }
};
void saveRecord(Vehicle &v){
    ofstream file("VehicleRecord.txt",ios::app);
    if(!file){
        throw "File does not exist";
    }
     file<<v.toRecord();
     file.close();
     cout<<"Record saved successfully"<<endl;

}
int main(){
    Vehicle *v[3];
    try{
    v[0]=new Car(345,"hafsa mukarram",5000,4);
    v[1]=new Bike(567,"Amna",3000,45);
    v[2]=new Truck(789,"nighat",7000,60);
    for(int i=0;i<3;i++){
        v[i]->calculateService();
        saveRecord(*v[i]);
    }
    for(int i=0;i<3;i++){
        displayServiceDetails(*v[i]);
    }
    Car c1(123,"ali",5600,4);
    Bike b1(899,"zain",4500,76);
}catch(const char*msg){
    cout<<msg<<endl;
}catch(const char *message){
    cout<<message<<endl;
}
    return 0;
}
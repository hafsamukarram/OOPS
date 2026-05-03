// Question 3
// Car Rental Management System
// A car rental company wants software to manage different vehicle types and their rental charges.
// Requirements
// Create an abstract class Vehicle containing:
// Vehicle ID
// Customer Name
// Rental Charges
// Declare a pure virtual function:
// cppvirtual void calculateRent() = 0;
// Derive the following classes:
// Sedan
// SUV
// Van
// Additional Requirements
// Implement runtime polymorphism using base class pointers
// Overload the + operator to add rental charges of two vehicles
// Create a friend function to display rental details
// Store rental records in a file
// Read back records using stringstream
// Handle exceptions for:
// Invalid rental charges (less than or equal to zero)
// File opening error
// Sample Output
// Vehicle Rented Successfully
// Rental Charges: 8500
// Record Saved Successfully
#include<iostream>
#include<string>
#include<fstream>
#include<sstream>
using namespace std;

class Vehicle{
    protected:
    int vehicleId;
    string customerName;
    float rentalCharge;
    public:
    Vehicle():vehicleId(0),customerName(""),rentalCharge(0.0){}
    Vehicle(int id,string name,float charge){
        if(charge<=0){
            throw "Rental charge should be greater than zero";
        }
        vehicleId=id;
        customerName=name;
        rentalCharge=charge;
    }
    float getRentalCharges(){return rentalCharge;}
    virtual void calculateRent()=0;
    virtual string carType()=0;
    string toRecord(){
        return to_string(vehicleId)+'|'+customerName+'|'+to_string(rentalCharge)+'|'+carType();
    }
    Vehicle& operator+(Vehicle &v){
        this->rentalCharge+=v.rentalCharge;
        return *this;
    }
    friend void displayVehicleDetail(Vehicle &v);
    virtual~Vehicle(){}
};
void displayVehicleDetail(Vehicle &v){
    cout<<"=======Vehicle Detail========"<<endl;
    cout<<"Vehicle id:"<<v.vehicleId<<endl;
    cout<<"Customer name:"<<v.customerName<<endl;
    cout<<"Rental charges:"<<v.rentalCharge<<endl;
    cout<<"Car type:"<<v.carType()<<endl;
    cout<<"============================="<<endl;
}
class SUV:public Vehicle{
    protected:
    int days;
    public:
    SUV():Vehicle(),days(0){}
    SUV(int id,string name,float charge,int d):Vehicle(id,name,charge),days(d){}
    void calculateRent(){
        cout<<"Vehicle Rented Successfully"<<endl;
        cout<<"Rental charges:"<<rentalCharge*days<<endl;
    }
    string carType(){
        return "SUV";
    }
    ~SUV(){}
};
class Sedan:public Vehicle{
    protected:
    int days;
    public:
    Sedan():Vehicle(),days(0){}
    Sedan(int id,string name,float charge,int d):Vehicle(id,name,charge),days(d){}
    void calculateRent(){
        cout<<"Vehicle Rented Successfully"<<endl;
        cout<<"Rental charges:"<<rentalCharge*days<<endl;
    }
    string carType(){
        return "Sedan";
    }
    ~Sedan(){}
};
class Van:public Vehicle{
    protected:
    int days;
    public:
    Van():Vehicle(),days(0){}
    Van(int id,string name,float charge,int d):Vehicle(id,name,charge),days(d){}
    void calculateRent(){
        cout<<"Vehicle Rented Successfully"<<endl;
        cout<<"Rental charges:"<<rentalCharge*days<<endl;
    }
    string carType(){
        return "Van";
    }
    ~Van(){}
};
void saveRecord(Vehicle &v){
    ofstream file("Vehicle.txt",ios::app);
    if(!file){
        throw "File does not exist";
    }
    file<<v.toRecord()<<endl;
    cout<<"Record saved successfully"<<endl;
    file.close();
}
void getRecord(){
    ifstream file("Vehicle.txt");
    if(!file){
        throw "File does not exist";
    }
    string line;
    cout<<"=========Vehicle record======"<<endl;
    while(getline(file,line)){
        stringstream ss(line);
        string id,name,charge,type;
        getline(ss,id,'|');
        getline(ss,name,'|');
        getline(ss,charge,'|');
        getline(ss,type,'|');
        cout<<"Vehicle id:"<<id<<endl;
        cout<<"Customer name:"<<name<<endl;
        cout<<"Rental charges:"<<charge<<endl;
        cout<<"Car type:"<<type<<endl;
        cout<<"---------------------------"<<endl;
    }
}
int main(){
    Vehicle *v[3];
    try{
        v[0]=new Sedan(1,"hafsa",5000,5);
        v[1]=new SUV(2,"amna",6000,5);
        v[2]=new Van(3,"ali",10000,5);
        for(int i=0;i<3;i++){
            v[i]->calculateRent();
            saveRecord(*v[i]);
        }
        *v[0]+*v[1];
        cout<<"Combined charges:"<<v[0]->getRentalCharges()<<endl;
        getRecord();
        for(int i=0;i<3;i++){
            delete v[i];
            v[i]=nullptr;
        }
    }catch(const char* msg){
        cout<<msg<<endl;
    }
    return 0;
}

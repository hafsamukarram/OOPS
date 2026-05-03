// Question 1
// Electricity Bill Management System
// A utility company wants a simple program to calculate electricity bills for its customers.
// The system should store customer information, record electricity usage, and generate
// the monthly bill.
// Requirements
// Create a class ElectricityBill with the following private data members:
//  Customer ID
//  Customer Name
//  Units Consumed
//  Rate Per Unit
// Implement
//  Default constructor
//  Parameterized constructor
//  Destructor
//  Setter and getter functions
// Member Functions
//  Input customer details
//  Calculate bill
//  Display bill details
// Constraints
//  Units must be greater than zero.
//  Rate per unit must be positive.
// Sample Output
// Bill Generated Successfully
// Total Amount: 8500

#include<iostream>
#include<string>
using namespace std;

class ElectricityBill{
    private:
    int customerID;
    string customerName;
    float unitsConsumed;
    float ratePerUnit;
    public:
    ElectricityBill():customerID(0),customerName(""),unitsConsumed(0.0),ratePerUnit(0.0){}
    ElectricityBill(int id,string name,float unit,float rate){
        customerID=id;
        customerName=name;
        setunitsConsumed(unit);
        setratePerUnit(rate);
    }
    void setcustomerId(int id){customerID=id;}
    void setcustomerName(string name){customerName=name;}
    void setunitsConsumed(float unit){
            if(unit<=0){
                throw "ERROR! units should be greater than zero";
            }
            unitsConsumed=unit;
        }
    
    void setratePerUnit(float rate){
            if(rate<=0){
                throw "ERROR! rate per unit must be positive";
            }
            ratePerUnit=rate;
    }
    int getcustomerId(){return customerID;}
    string getcustomerName(){return customerName;}
    float getunitsConumed(){return unitsConsumed;}
    float getratePerUnit(){return ratePerUnit;}

    void inputCustomerDetail(){
        float unit,rate;
        cout<<"Enter customer Id:"<<endl;
        cin>>customerID;
        cin.ignore();
        cout<<"Enter customer name:"<<endl;
        getline(cin,customerName);
        cout<<"Enter unit consumed:"<<endl;
        cin>>unit;
        setunitsConsumed(unit);
        cout<<"Enter rate per unit:"<<endl;
        cin>>rate;
        setratePerUnit(rate);
    }
    float calculateBill(){
        return unitsConsumed*ratePerUnit;
    }
    void dispalyBill(){
        cout<<"=============bill==========="<<endl;
        cout<<"Customer id:"<<customerID<<endl;
        cout<<"Customer name:"<<customerName<<endl;
        cout<<"Unit consumed:"<<unitsConsumed<<endl;
        cout<<"Rate per unit:"<<ratePerUnit<<endl;
        cout<<"Total bill:"<<calculateBill();
        cout<<"\n============================"<<endl;
        cout<<"bill generated successfully"<<endl;
    }
    ~ElectricityBill(){}
};
int main(){
    try{
        ElectricityBill bill1(1,"hafsa mukarram",85.0,100.0);
        bill1.dispalyBill();

    }catch(const char* msg){
        cout<<msg<<endl;
    }
}
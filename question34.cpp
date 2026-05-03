// Question 3
// Airline Ticket Booking System
// An airline company wants software to manage different ticket classes and their booking charges.
// Requirements
// Create an abstract class Ticket containing:
// Ticket Number
// Passenger Name
// Ticket Price
// Declare a pure virtual function:
// cppvirtual void calculateCharges() = 0;
// Derive the following classes:
// EconomyClass
// BusinessClass
// FirstClass
// Additional Requirements:
// Implement runtime polymorphism using base class pointers
// Overload the + operator to add ticket prices of two passengers
// Create a friend function to display ticket details
// Store ticket records in a file
// Handle exceptions for:
// Invalid ticket price
// File opening error
// Sample Output:
// Ticket Booked Successfully
// Ticket Price: 45000
// Record Saved Successfully

#include<iostream>
#include<string>
#include<fstream>
#include<sstream>
using namespace std;

class Ticket{
    protected:
    int ticketNumber;
    string passengerName;
    float ticketPrice;
    public:
    Ticket():ticketNumber(0),passengerName(""),ticketPrice(0.0){}
    Ticket(int num,string name,float price){
        if(price<0){
            throw "Invalid ticket price";
        }
        ticketNumber=num;
        passengerName=name;
        ticketPrice=price;
    }
    virtual void calculateCharges()=0;
    virtual string getClass()=0;
    string toRecord(){
        return to_string(ticketNumber)+"|"+passengerName+"|"+to_string(ticketPrice)+"|"+getClass();
    }
    Ticket& operator +(Ticket &t){
        this->ticketPrice+=t.ticketPrice;
        return *this;
    }
    friend void displayTicketDetails(Ticket &t);
    ~Ticket(){}
};
void displayTicketDetails(Ticket &t){
    cout<<"===========TICKET DETAILS========"<<endl;
    cout<<"Ticket number:"<<t.ticketNumber<<endl;
    cout<<"Passenger name:"<<t.passengerName<<endl;
    cout<<"Ticket price:"<<t.ticketPrice<<endl;
    cout<<"Ticket type:"<<t.getClass()<<endl;
    cout<<"=================================="<<endl;
}
class EconomyClass:public Ticket{
    protected:
    string seatNumber;
    public:
    EconomyClass():Ticket(),seatNumber(""){}
    EconomyClass(int num,string name,float price,string seat):Ticket(num,name,price),seatNumber(seat){
        cout<<"ticket booked successfully"<<endl;
        calculateCharges();
    }
    void calculateCharges(){
        cout<<"Ticket price:"<<ticketPrice+(ticketPrice*0.10)<<endl;
    }
    string getClass(){
        return "Economy class";
    }
};
class BusinessClass:public Ticket{
    protected:
    string seatNumber;
    public:
    BusinessClass():Ticket(),seatNumber(""){}
    BusinessClass(int num,string name,float price,string seat):Ticket(num,name,price),seatNumber(seat){
        cout<<"ticket booked successfully"<<endl;
        calculateCharges();
    }
    void calculateCharges(){
        cout<<"Ticket price:"<<ticketPrice+(ticketPrice*0.20)<<endl;
    }
    string getClass(){
        return "Business class";
    }
};
class FirstClass:public Ticket{
    protected:
    string seatNumber;
    public:
    FirstClass():Ticket(),seatNumber(""){}
    FirstClass(int num,string name,float price,string seat):Ticket(num,name,price),seatNumber(seat){
        cout<<"ticket booked successfully"<<endl;
        calculateCharges();
    }
    void calculateCharges(){
        cout<<"Ticket price:"<<ticketPrice+(ticketPrice*0.30)<<endl;
    }
    string getClass(){
        return "Fisrt class";
    }
};

void saveRecord(Ticket &t){
    ofstream file("ticketRecord.txt",ios::app);
        if(!file){
            throw "file does not exist";
        }
        file<<t.toRecord();
        cout<<"Recor saved"<<endl;
        file.close();
}
void getRecord(){
    ifstream file("ticketRecord.txt");
    if(!file){
        throw "file does not exist";
    }
    string line;
    cout<<"============Ticket record========="<<endl;
    while(!file.eof()){
    while(getline(file,line)){
        stringstream ss(line);
        string number,name,price,snum;
        getline(ss,number,'|');
        getline(ss,name,'|');
        getline(ss,price,'|');
        getline(ss,snum,'|');
        cout<<"Ticket Number: "<<number<<endl;
        cout<<"Passenger Name: "<<name<<endl;
        cout<<"Ticket Price: "<<price<<endl;
        cout<<"Class: "<<snum<<endl;
        cout<<"-----------------------------"<<endl;
    }
    }
}
int main(){
    Ticket *t[3];
    try{
        t[0]=new EconomyClass(74849,"amna mukarram",50000,"10A");
        t[1]=new BusinessClass(25474,"hafsa mukarram",100000,"5B");
        t[2]=new FirstClass(64748,"nighat mukarram",150000,"4C");
        for(int i=0;i<3;i++){
            saveRecord(*t[i]);
        }
        for(int i=0;i<3;i++){
            displayTicketDetails(*t[i]);
        }
        getRecord();
        for(int i=0;i<3;i++){
            delete t[i];
            t[i]=nullptr;
        }
    }catch(const char*msg){
        cout<<msg<<endl;
    }
    return 0;
}

// Question 2
// Hospital Patient Management System
// A hospital needs software to manage doctors and their assigned patients.
// Requirements
// Create base class Doctor
// Derive class Specialist
// Create separate class Patient
// Demonstrate Has-a Relationship
// Additional Requirements:
// Use a static member to count total specialists
// Overload function assignWard() using:
// Ward Name only
// Ward Name and Bed Number
// Use this pointer
// Store records using an array of pointers
// Constraints
// Maximum specialists: 10
// Patient name cannot be empty
// Sample Output
// Patient Assigned Successfully
// Total Specialists: 3


#include<iostream>
#include<string>
using namespace std;

class Patient{
    protected:
    int patientId;
    string patientName;
    string disease;
    public:
    Patient():patientId(0),patientName(""),disease(""){}
    Patient(int id,string name,string dis){
        if(name.empty()){
            throw "Namecannot be empty";
        }
        patientId=id;
        patientName=name;
        disease=dis;
    }
    ~Patient(){}
    void display(){
        cout<<"=========PAtient detail========"<<endl;
        cout<<"Patient name:"<<patientName<<endl;
        cout<<"Patient id:"<<patientId<<endl;
        cout<<"Disease:"<<disease<<endl;
    }
};

class Doctor{
    protected:
    int doctorId;
    string docterName;
    float salary;
    public:
    Doctor():doctorId(0),docterName(""),salary(0.0){}
    Doctor(int docId,string docName,float sal):doctorId(docId),docterName(docName),salary(sal){}
    virtual void display(){
        cout<<"========Doctor Detail=========="<<endl;
        cout<<"Doctor Id:"<<doctorId<<endl;
        cout<<"Doctor name:"<<docterName<<endl;
        cout<<"Salary:"<<salary<<endl;
    }
    ~Doctor(){}
};
class Specialist:public Doctor{
    protected:
    string wardName;
    int bedNumber;
    string specialization;
    Patient patient;
    static int totalSpecialist;
    public:
    Specialist():Doctor(),specialization(""),patient(){totalSpecialist++;}
    Specialist(int docId,string docName,float sal,string special,Patient p):
    Doctor(docId,docName,sal),specialization(special),patient(p){totalSpecialist++;}
    void assignWard(string wardName){
        this->wardName=wardName;
        this->bedNumber=0;
        cout<<"Patient assigned successfully"<<endl;
    }
    void assignWard(string wardName,int bedNumber){
        this->wardName=wardName;
        this->bedNumber=bedNumber;
        cout<<"patient assigned successfully"<<endl;
    }
    void display(){
        Doctor::display();
        cout<<"Specialization:"<<specialization<<endl;
        patient.display();
    }
    ~Specialist(){}
    static void displayTotalSpecialist(){
        cout<<"Total specialist:"<<totalSpecialist<<endl;
    }
    
};
int Specialist::totalSpecialist;
int main(){
    const int size=10;
    Specialist *s[size];
    int count=0;
    try{
        Patient p1(101,"ali","cancer");
        Patient p2(102,"saad","herpes");
        s[count]=new Specialist(1,"hafsa mukarram",50000,"surgeon",p1);
        s[count]->assignWard("OPD");
        count++;
        s[count]=new Specialist(2,"amna khan",35000,"eye specialist",p2);
        s[count]->assignWard("ortho ward",3);
        count++;
        Specialist::displayTotalSpecialist();
    }catch(const char*message){
        cout<<message<<endl;
    }
    return 0;
}
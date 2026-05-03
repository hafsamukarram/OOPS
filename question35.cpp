// Question 1
// Gym Membership Management System
// A gym wants a simple program to manage memberships for its members.
// The system should store member information, record membership plans, and generate the monthly bill.
// Requirements
// Create a class GymMembership with the following private data members:
// Member ID
// Member Name
// Plan Type
// Monthly Fee
// Duration (in months)
// Implement:
// Default constructor
// Parameterized constructor
// Destructor
// Setter and getter functions
// Member Functions:
// Input member details
// Calculate total fee
// Display membership details
// Constraints:
// Monthly fee must be greater than zero
// Duration must be greater than zero
// Sample Output:
// Membership Added Successfully
// Total Fee: 9000
#include<iostream>
#include<string>
using namespace std;
class GymMembrship{
    private:
    int memberId;
    string memberName;
    string planType;
    float monthlyFee;
    float Duration;
    public:
    GymMembrship():memberId(0),memberName(""),planType(""),monthlyFee(0.0),Duration(0.0){}
    GymMembrship(int id,string name,string plan,float fee,float dur){
        memberId=id;
        memberName=name;
        planType=plan;
        setmonthlyFee(fee);
        setDuration(dur);
        cout<<"Member added successfully"<<endl;
    }
    void setmemberId(int id){memberId=id;};
    void setmemberName(string name ){memberName=name;}
    void setplanType(string plan){planType=plan;}
    void setmonthlyFee(float fee){
        if(fee<0){
            throw "Fee must be greater than zero";
        }
        monthlyFee=fee;
    }
    void setDuration(int dur){
        if(dur<0){
            throw "Duration must be greater than zero";
        }
        Duration=dur;
    }
    int getmemberId(){return memberId;}
    string getmemberName(){return memberName;}
    string getplanType(){return planType;}
    float getmonthlyFee(){return monthlyFee;}
    float getDuration(){return Duration;}

    void inputMemberDetail(){
        cout<<"Enter member id:"<<endl;
        cin>>memberId;
        cin.ignore();
        cout<<"Enter member name:"<<endl;
        getline(cin,memberName);
        cin.ignore();
        cout<<"Enter plan type:"<<endl;
        getline(cin,planType);
        cout<<"Enter monthly fee:"<<endl;
        cin>>monthlyFee;
        cout<<"Enter duration:"<<endl;
        cin>>Duration;
        cout<<"Member added successfully"<<endl;
    }
    void calculateTotalFee(){
        cout<<"Total fee:"<<monthlyFee*Duration<<endl;
    }
    void displayMemberDetail(){
        cout<<"=========Member Detail==========="<<endl;
        cout<<"Member Id:"<<memberId<<endl;
        cout<<"Member name:"<<memberName<<endl;
        cout<<"Plan type:"<<planType<<endl;
        cout<<"Monthy fee:"<<monthlyFee<<endl;
        cout<<"Duration:"<<Duration<<endl;
        calculateTotalFee();
        cout<<"================================="<<endl;
    }
};
int main(){
    try{
    GymMembrship m(1,"hafsa mukarram","Premium",1000,9);
    m.calculateTotalFee();
    m.displayMemberDetail();
    }catch (const char*msg){
        cout<<msg<<endl;
    }
    return 0;
}
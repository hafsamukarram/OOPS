// Question 3
// Bank Account Management System
// A bank wants software to manage different account types and transactions.
// Requirements:
// Create an abstract class BankAccount containing:
// Account Number
// Account Holder Name
// Balance
// Declare a pure virtual function:
// cppvirtual void calculateInterest() = 0;
// Derive the following classes:
// SavingsAccount
// CurrentAccount
// LoanAccount
// Additional Requirements:
// Implement runtime polymorphism using base class pointers
// Overload the + operator to combine balances of two accounts
// Create a friend function to display account details
// Store transaction records in a file
// Handle exceptions for:
// Negative balance
// File opening error
// Sample Output:
// Transaction Successful
// Interest Calculated: 1500
// Record Saved Successfully

#include<iostream>
#include<string>
#include<fstream>
#include<sstream>
using namespace std;

class BankAccount{
    protected:
    int accountNumber;
    string holderName;
    float balance;
    public:
    BankAccount():accountNumber(0),holderName(""),balance(0.0){}
    BankAccount(int accNo,string hName,float bal){
        if(bal<=0){
            throw "Balance cannot be negetive";
        }
        accountNumber=accNo;
        holderName=hName;
        balance=bal;
    }
    float getBalance(){return balance;}
    virtual void calculateInterest()=0;
    BankAccount& operator+(BankAccount &b){
        this->balance+=b.balance;
        return *this;
    }
    friend void displayAccountDetail(BankAccount &b);
    virtual string getTransactionType()=0;
    virtual string toRecord(){
        return getTransactionType()+"|"+to_string(accountNumber)+"|"+holderName+"|"+to_string(balance);
    } 
};
void displayAccountDetail(BankAccount &b){
    cout<<"========BANK DETAILS========"<<endl;
    cout<<"Account type:"<<b.getTransactionType()<<endl;
    cout<<"Account number:"<<b.accountNumber<<endl;
    cout<<"Holder name:"<<b.holderName<<endl;
    cout<<"Balance:"<<b.balance<<endl;
    cout<<"============================"<<endl;
}

class SavingAccount:public BankAccount{
    protected:
    float interest;
    public:
    SavingAccount():BankAccount(),interest(0.0){}
    SavingAccount(int accNo,string hName,float bal,float intS):BankAccount(accNo,hName,bal),interest(intS){}
    void calculateInterest()override{
        float interestCalc;
        interestCalc=balance*interest;
        cout<<"transaction successfull"<<endl;
        cout<<"Interest calculated:"<<interestCalc<<endl;
    }
    string getTransactionType(){
        return "Saving Account";
    }
};
class CurrentAccount:public BankAccount{
    protected:
    float interest;
    public:
    CurrentAccount():BankAccount(),interest(0.0){}
    CurrentAccount(int accNo,string hName,float bal,float intC):BankAccount(accNo,hName,bal),interest(intC){}
    void calculateInterest()override{
        float interestCalc;
        interestCalc=balance*interest;
        cout<<"transaction successfull"<<endl;
        cout<<"Interest calculated:"<<interestCalc<<endl;
    }
    string getTransactionType(){
        return "Current Account";
    }
};
class loanAccount:public BankAccount{
    protected:
    float interest;
    public:
    loanAccount():BankAccount(),interest(0.0){}
    loanAccount(int accNo,string hName,float bal,float intL):BankAccount(accNo,hName,bal),interest(intL){}
    void calculateInterest()override{
        float interestCalc;
        interestCalc=balance*interest;
        cout<<"transaction successfull"<<endl;
        cout<<"Interest calculated:"<<interestCalc<<endl;
    }
    string getTransactionType(){
        return "loan Account";
    }
};
void saveRecord(BankAccount &b){
    ofstream file("BankRecord.txt",ios::app);
    if(!file){
        throw "File does not exist";
    }
    file<<b.toRecord();
    file.close();
}
void readRecords(){
    ifstream file("BankRecord.txt");
    if(!file){
        throw "File cannot be opened";
    }
    string line;
    cout << "======= Transaction Records =======" << endl;
    while(getline(file, line)){
        stringstream ss(line);
        string type, accNo, name, balance;
        getline(ss, type,    '|');
        getline(ss, accNo,   '|');
        getline(ss, name,    '|');
        getline(ss, balance, '|');
        cout << "Account Type  : " << type    << endl;
        cout << "Account Number: " << accNo   << endl;
        cout << "Holder Name   : " << name    << endl;
        cout << "Balance       : " << balance << endl;
        cout << "-----------------------------------" << endl;
    }
    file.close();
}
int main(){
    BankAccount *b[3];
    try{
        b[0]=new SavingAccount(54474,"Ali khan",10000,0.3);
        b[1]=new CurrentAccount(64592,"Ayesha saif",5000,0.1);
        b[2]=new loanAccount(89945,"Fatima malik",3000,0.45);
        for(int i=0;i<3;i++){
            b[i]->calculateInterest();
            saveRecord(*b[i]);
        }
        for(int i=0;i<3;i++){
            displayAccountDetail(*b[i]);
        }
         *b[0]+*b[1];
        cout<<"combined balance:"<<b[0]->getBalance()<<endl;
        for(int i=0;i<3;i++){
           delete b[i];
           b[i]=nullptr; 
        }
       
    }
    catch(const char*msg){
        cout<<msg<<endl;
    }
    return 0;
}

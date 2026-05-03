/*Q6: Design a bank account management system using multilevel inheritance. Create a base class Account with account number and holder name. A derived class SavingsAccount adds an interest rate and balance. A further derived class PremiumAccount adds a cashback percentage on transactions.
Implement a virtual function displayAccountInfo() at each level, overriding it to progressively show more detail. Overload the + operator in SavingsAccount to merge balances of two accounts.
Classes:
1.	Account — accountNumber (int), holderName (string) 
o	virtual displayAccountInfo() — shows account number and name
2.	SavingsAccount : Account — balance (float), interestRate (float) 
o	applyInterest() — adds interest to balance
o	operator+ — merges two account balances
o	displayAccountInfo() (overridden)
3.	PremiumAccount : SavingsAccount — cashbackPercent (float) 
o	applyCashback(float transactionAmount) — adds cashback to balance
o	displayAccountInfo() (overridden)
Sample Output:
Account Info:
Account No: 3001 | Holder: Usman Ali
Balance: $5000.0 | Interest Rate: 5%
After Interest: $5250.0

Account No: 3002 | Holder: Maryam Siddiqui  
Balance: $3000.0 | Interest Rate: 5%

Merged Balance of 3001 and 3002: $8250.0

Premium Account No: 3003 | Holder: Rahim Chaudhry
Balance: $2000.0 | Cashback: 2%
After $500 Transaction, New Balance: $2010.0

*/
#include<iostream>
#include<string>
using namespace std;

class account{
    public:
    int accountNumber;
    string holderName;
    public:
    account():accountNumber(0),holderName(""){}
    account(int num,string n):accountNumber(num),holderName(n){}
    virtual void displayAccountInfo(){
        cout<<"Account no:"<<accountNumber<<"|Holder:"<<holderName<<endl;
    }
};

class savingsAccount:public account{
    public:
    float balance;
    float interestRate;
    public:
    savingsAccount(float b,float i,int no,string nam):balance(b),interestRate(i),account(no,nam){}
    float applyInterest(){
        balance=balance+(interestRate*balance);
        return balance;
    }
    savingsAccount operator+(savingsAccount obj){
        return savingsAccount(balance+obj.balance,interestRate,0,"");
    } 
    virtual void displayAccountInfo(){
        cout<<"Account No: "<<accountNumber<<" | Holder: "<<holderName<<endl;
        cout<<"Balance: $"<<balance<<" | Interest Rate: "<<interestRate*100<<"%"<<endl;
        cout<<"After Interest: $"<<applyInterest()<<endl;
    }

};

class premiumAccount:public savingsAccount{
    protected:
    float cashPercent;
    float transaction;
    public:
    premiumAccount(float p,float t,float bl,float ir,int numb,string na):cashPercent(p),transaction(t),savingsAccount(bl,ir,numb,na){}
    void applyCashtback( float transaction){
        balance=balance+(transaction*cashPercent);
        cout<<"after "<<transaction<< "transaction, New balance:"<<balance<<endl;
    }
    virtual void displayAccountInfo(){
        cout<<"Premium Account no:"<<accountNumber<<"|Holder:"<<holderName<<endl;
        cout<<"Balance:"<<balance<<"|cash back:"<<cashPercent<<"%"<<endl;
        applyCashtback(transaction);
    }
};

int main(){
    savingsAccount s1(5000.0,0.05,3001,"Usman ali");
    savingsAccount s2(3000.0,0.05,3002,"marium siddidui");
    s1.displayAccountInfo();
    s2.displayAccountInfo();
    savingsAccount s3=s1+s2;
    cout<<"Merged Balance of "<<s1.accountNumber<<" and "
    <<s2.accountNumber<<": $"<<s3.balance<<endl;
    premiumAccount p1(0.02,500,2000.0,5,3003,"rahim chaudary");
    p1.applyCashtback(500);
    p1.displayAccountInfo();
    return 0;

}
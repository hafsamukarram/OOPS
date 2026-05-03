//constructor in derive class
#include<iostream>
using namespace std;
/*
case01:
class B: public class A{
first A then B
}
case 02:
class A: public B, public C{
B then C then A
}
case 03:
class A: public B,virtual public C{
C then B then A
}
*/

class base{
    int data;
    public:
    base(int i){
        data=i;
        cout<<"base class constuctor called"<<endl;
    }
    void printdata(void){
        cout<<"the value of data is = "<<data<<endl;
    }
};
class base2{
    int data2;
    public:
    base2(int i){
        data2=i;
        cout<<"base2 constructor called"<<endl;
    }
    void printdata2(void){
        cout<<"the value of data 2 is = "<<data2<<endl;
    }
};
class derive: public base, public base2{
    int der1,der2;
    public:
    derive(int a,int b,int c,int d):base(a),base2(b){
        der1=c;
        der2=d;
        cout<<"derive class constructor called"<<endl;
    }
    void printdatad(void){
        cout<<"the value of derive 1 = "<<der1<<endl;
        cout<<"the value of derive 2 = "<<der2<<endl;
    }
};
int main(){
    derive d(1,2,3,4);
    d.printdata();
    d.printdata2();
    d.printdatad();
    return 0;
}
//virtual function
#include<iostream>
using namespace std;
class base{
    public:
    int var=4;
    virtual void display(){
        cout<<"variable 1 = "<<var<<endl;
    }
};
class derive:public base{
    public:
    int var2=8;
    void display(){
        cout<<"2variable 1 = "<<var<<endl;
        cout<<"2variable 2 = "<<var2<<endl;
    }
};
int main(){
    base *bptr;
    derive d;
    bptr=&d;
    bptr->display();
}
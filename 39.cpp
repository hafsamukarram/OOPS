//Abstract base class & pure virtual functions
#include <iostream>
using namespace std;
class base{
    public:
    int var=4;
    virtual void display()=0; //pure virtual function
};

class derive:public base{
    public:
    int var2=8;
    void display(){
        cout<<"variable 1 = "<<var<<endl;
        cout<<"variable 2 = "<<var2<<endl;
    }
};
int main(){
    //base b; //error: cannot declare variable ‘b’ to be of abstract type ‘base’
    ///base b;
    //b.display();
    derive d;
    d.display();  
    return 0;
}
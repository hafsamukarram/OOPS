//copy constructor
#include<iostream>
using namespace std;
class number{
    int x;
    public:
        number(){}
        number(int num){
            x=num;
        }
        number(number &obj){
            x=obj.x;
            cout<<"copy constructor called"<<endl;
        }
        void display(){
            cout<<"number:"<<x<<endl;
        }
};
int main(){
    number x,y,z,z2;
    z=number(23);
    x.display();
    y.display();
    z.display();
    number z1(z);
    z1.display();
    z2=x;//copy constructor not invoked
    number z3=y;//copy constructor invoked
    return 0;
}
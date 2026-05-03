//parametrized and default constructor
#include<iostream>
using namespace std;
class complex{
    int a,b;
    public:
        complex(){
            a=3;
            b=4;
            cout<<"default constructor"<<endl;
        }
        complex(int x,int y){
            a=x;
            b=y;
            cout<<"parametrized constructor called"<<endl;
        }
        void print(){
            cout<<"the number is"<<a<<"+i"<<b<<endl;
        }
};
int main(){
    complex c;
    c.print();
    complex a(4,7);//implicit call
    a.print();
    complex b=complex(5,8);//explicit call
    b.print();
    return 0;
}
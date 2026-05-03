//constructor
#include<iostream>
using namespace std;
class complex{
    int a,b;
    public:
        complex(void);//constructor declaration
        void print(){
            cout<<"the number is:"<<a<<"+i"<<b<<endl;
        }
};
complex::complex(void){
    a=3;
    b=4;
}
int main(){
    complex c;
    c.print();
    return 0;
}

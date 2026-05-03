//single inheritance
#include<iostream>
#include<string>
using namespace std;
class Base{
    int data1;//private by default cant be access
    public:
        int data2;
        void setData();
        int getData1();
        int getData2();
};
void Base:: setData(void){
    data1=10;
    data2=20;
}
int Base::getData1(){
    return data1;
}
int Base:: getData2(){
    return data2;
}
class Derived:public Base{
    int data3;
    public:
        void process();
        void display();
};
void Derived::process(void){
    data3=data2*getData1();
}
void Derived::display(void){
    cout<<"value of data 1 is"<<getData1()<<endl;
    cout<<"value of data 2 is"<<data2<<endl;
    cout<<"value of data 3 is"<<data3<<endl;

}
int main(){
    Derived d;
    d.setData();
    d.process();
    d.display();
    return 0;
}
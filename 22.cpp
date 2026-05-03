//protected access modifier
#include<iostream>
using namespace std;
class Base{
    protected:
         int a;

};
class Derived:protected Base{

};
int main(){
    Base b;
    Derived d;
    //cout<<d.a<<endl; //will not work bcuz a is protected in both class
}

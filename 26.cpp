//ambiguity resolution in inheritance
#include<iostream>
using namespace std;
class base1{
    public:
    void greet(){
        cout<<"How are you?"<<endl;
    }
};
class base2{
    public: 
    void greet(){
        cout<<"hi, how you doing?"<<endl;

    }
};
class derive: public base1, public base2{
    int a;
    public:
    void greet(){
        base2::greet();
    }
};
int main(){
    base1 b1;
    base2 b2;
    b1.greet();
    b2.greet();
    derive d;
    d.greet();
}
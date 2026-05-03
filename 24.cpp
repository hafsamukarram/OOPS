//multiple inheritance
#include<iostream>
using namespace std;
class base1{
    protected:
    int var1;
    public:
    void setvar1(int a){
        var1=a;
    }
};
class base2{
    protected:
    int var2;
    public:
    void setvar2(int a){
        var2=a;
    }
};
class derive: public base1, public base2{
    public:
    void show(){
        cout<<"The value of variable 1:"<<var1<<endl;
        cout<<"The value of variable 2:"<<var2<<endl;
        if(var2%var1==0){
            cout<<var2<<" is multiple of "<<var1<<endl;
        }
    }
};
int main(){
    derive d;
    d.setvar1(3);
    d.setvar2(9);
    d.show();
    return 0;
}
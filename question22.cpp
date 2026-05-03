#include<iostream>
#include<string>
using namespace std;
class A{
    int x;
    public:
    A(int a){
        x=a;
        cout<<"A"<<endl;
    }
    int value=x;
    void show(){
        cout<<"value:"<<x<<endl;
    }
};
class B:virtual public A{
    public:
    B():A(5){ 
        cout<<"B"<<endl;
        value++;
    }
};
class C:virtual public A{
    public:
    C():A(10){ 
        cout<<"C"<<endl;
        value++;
    }
};    
class D:public B,public C{
    public:
    D():A(15){ 
        cout<<"D"<<endl;
        value++;
    }
};

int main(){
    D d;
    d.show();
}

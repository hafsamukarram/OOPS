//solution for exercise
#include<iostream>
#include<cmath>
using namespace std;
class simpleCalculator{
    int a,b;
    public:
    void getDataSimp(){
        cout<<"enter value of number a:"<<endl;
        cin>>a;
        cout<<"enter value of number b:"<<endl;
        cin>>b;
    }
    void performOperationsimple(){
        cout<<"a+b = "<<a+b<<endl;
        cout<<"a-b = "<<a-b<<endl;
        cout<<"a*b = "<<a*b<<endl;
        cout<<"a/b = "<<a/b<<endl;
    }
};
class scientificCalculator{
    int a,b;
     public:
    void getDataSci(){
        cout<<"enter value of number a:"<<endl;
        cin>>a;
        cout<<"enter value of number b:"<<endl;
        cin>>b;
    }
    void performOperationscientific(){
        cout<<"cos(a) = "<<cos(a)<<endl;
        cout<<"sin(a) = "<<sin(a)<<endl;
        cout<<"exp(a) = "<<exp(a)<<endl;
        cout<<"tan(a) = "<<tan(a)<<endl;
        cout<<"cos(b) = "<<cos(b)<<endl;
        cout<<"sin(b) = "<<sin(b)<<endl;
        cout<<"exp(b) = "<<exp(b)<<endl;
        cout<<"tan(b) = "<<tan(b)<<endl;
    }
};
class hybridCalculator:public simpleCalculator,public scientificCalculator{
    int a,b;
};
int main(){
    hybridCalculator h;
    h.getDataSimp();
    h.getDataSci();
    h.performOperationscientific();
    h.performOperationsimple();
    return 0;
}

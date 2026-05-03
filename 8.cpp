//friends classes
#include<iostream>
using namespace std;
class complex{
    int a,b;
    public:
    void setData(int a,int b){
        this->a=a;
        this->b=b;

    }
    friend complex sumComplex(complex o1,complex o2);
    void print(){
        cout<<"complex:"<<a<<"+i"<<b<<endl;

    }
};
complex sumComplex(complex o1,complex o2){
    complex o3;
    o3.setData((o1.a+o2.a),(o1.b+o2.b));
    return o3;
}
int main(){
    complex c1,c2,sum;
    c1.setData(1,2);
    c2.setData(3,4);
    c1.print();
    c2.print();
    sum=sumComplex(c1,c2);
    sum.print();
    return 0;
}
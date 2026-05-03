//passing object as function argument
#include<iostream>
using namespace std;
class complex{
    int a;
    int b;
    public:
    void setData(int a,int b){
        this->a=a;
        this->b=b;
    }    
    void setDataBySum(complex o1,complex o2){
        a=o1.a+o2.a;
        b=o1.b+o2.b;

    }
    void print(){
        cout<<"complex number:"<<a<<"+i"<<b<<endl;
    }
};
int main(){
    complex c1,c2,c3;
    c1.setData(1,2);
    c2.setData(3,4);
    c3.setDataBySum(c1,c2);
    c1.print();
    c2.print();
    c3.print();
    return 0;

}
//friend classes & member friend functions
#include<iostream>
using namespace std;
class complex;
class calculator{
    public:
    int sumComplex(complex ,complex);
    int sumComplex1(complex ,complex);
};
class complex{
    int a,b;
    //individual friend function
    friend int calculator::sumComplex(complex o1,complex o2);
    //declare entire class as friend
    friend class calculator;
    public:
    void setData(int a,int b){
        this->a=a;
        this->b=b;
    }
    void print(){
        cout<<"Complex"<<a<<"+i"<<b<<endl;
    }
};
int calculator::sumComplex(complex o1,complex o2){
    return(o1.a+o2.a);
}
int calculator::sumComplex1(complex o1,complex o2){
    return(o1.b+o2.b);
}
int main(){
    complex c1,c2;
    c1.setData(3,4);
    c2.setData(5,6);
    calculator calc;
    int result=calc.sumComplex(c1,c2);
    cout<<"SUM:"<<result<<endl;
    int result1=calc.sumComplex1(c1,c2);
    cout<<"SUM:"<<result1<<endl;
    return 0;

}

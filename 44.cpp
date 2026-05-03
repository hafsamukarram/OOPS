//templates with multiple perimeter
#include<iostream>
using namespace std;
template<class T1,class T2>
class myClass{
    public:
    T1 data1;
    T2 data2;
    myClass(T1 d1,T2 d2){
        data1=d1;
        data2=d2;
    }
    void display(){
        cout<<"data 1:"<<data1<<endl;
        cout<<"data 2:"<<data2<<endl;
    }
};
int main(){
    myClass <int,float>m(2,2.5);
    m.display();
    myClass <int, char>m1(4,'%');
    m1.display();
    return 0;

}

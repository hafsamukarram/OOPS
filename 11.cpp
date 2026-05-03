//more on friend
#include<iostream>
using namespace std;
class A;
class B;
class A{
    int value;
    friend void exchange(A &,B &); 
    public:
    void setData(int value){
        this->value=value;
    }
    void display(void){
        cout<<value<<endl;
    }
};
class B{
    int value2;
    friend void exchange(A &,B &);
    public:
    void setData(int value){
        this->value2=value;
    }
    void display(void){
        cout<<value2<<endl;
    }

};

void exchange(A &o1,B &o2){
    int temp=o1.value;
    o1.value=o2.value2;
    o2.value2=temp;
}
int main(){
    A c1;
    B c2;
    c1.setData(2);
    c2.setData(4);
    exchange(c1,c2);
    cout<<"after exchange:";
    c1.display();
    cout<<"after exchange:";
    c2.display();
    return 0;
}
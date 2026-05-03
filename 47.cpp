//template overloading
#include<iostream>
using namespace std;
template<class t>
class base{
    public:
    t data;
    base(t a){
        data=a;
    }
    void display(){
        cout<<"DATA:"<< data<<endl;
    }
};
// template<class t>
// void base<t>::display(){
//     cout<<"DATA:" <<data<<endl;
//}

void func(int a){
    cout<<"I am int "<<a<<endl;
}
template<typename T>
void func(T a){
    cout<<"i am template "<<a<<endl; 
}
int main(){
    base <int>b(5);
    base <float>b1(3.5);
    base <char>b2('&');
    b.display();
    b1.display();
    b2.display();
    func(4);// exact match will be prioritize
    func(6.7);
    func('#');
    return 0;
}

#include<iostream>
#include<string>
using namespace std;
class A{
    int x;
    public:
    A(int a):x(a){}
    void show(){
        cout<<x<<"";
    }
    friend void display(A a);
};
void display(A a){
    a.x=a.x+50;
    cout<<a.x;
}
int main(){
    A a(50);
    display(a);
    a.show();
    return 0;
}
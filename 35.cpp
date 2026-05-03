//pointers to derived class
#include<iostream>
using namespace std;

class base{
    public:
    int var;
    void display(){
        cout<<"variable 1 = "<<var<<endl;
    }
};
class derive:public base{
    public:
    int var2;
    void display(){
        cout<<"variable 1 = "<<var<<endl;
        cout<<"variable 2 = "<<var2<<endl;
    }
};
int main(){
      base *bptr;
      base b;
      derive d;
      bptr=&d;//pointing to derive class
      bptr->var=33;
      d.var2=34;
      bptr->display();
      derive *dptr;
      dptr=&d;
      dptr->display();
      return 0;
}
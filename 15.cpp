//constructor with default arguments
#include<iostream>
using namespace std;
class simple{
    int a,b,c;
    public:
        simple(int a,int b=9,int c=5){
            this->a=a;
            this->b=b;
            this->c=c;
        }
        void print(){
            cout<<"the value of data is "<<a<<" , "<<b<<" and "<<c<<endl;
        }
};
int main(){
    simple s(1);
    s.print();
    return 0;
}
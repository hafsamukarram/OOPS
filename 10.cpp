//more on friends
#include<iostream>
using namespace std;
class Y;
class X{
    int value;
    public:
    void setData(int value){
        this->value=value;
    }
    friend void add(X,Y);
};
class Y{
    int value1;
    public:
    void setData(int value){
        this->value1=value;
    }
    friend void add(X,Y);
};

void add(X o1,Y o2){
    cout<<"SUM:"<<o1.value+o2.value1<<endl;
}
int main(){
    X a;
    Y b;
    a.setData(3);
    b.setData(5);
    add(a,b);
    return 0;
}
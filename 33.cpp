//array of object
#include<iostream>
using namespace std;
class shop{
    int id;
    float price;
    public:
    void setData(int a, float b){
        id=a;
        price=b;
    }
    void getData(){
        cout<<"ID:"<<id<<endl;
        cout<<"price:"<<price<<endl;
    }
};
int main(){
    int size=3;
    int p,q;
    //general
    //veggies
    //medicine
    shop *s=new shop[size];
    for (int i = 0; i < size; i++){
        cout<<"enter id and price of item "<<i+1<<endl;
        cin>>p>>q;
        (*(s+i)).setData(p,q);
    }
    for(int i=0;i<size;i++){
        cout<<"item number "<<i+1<<endl;
        (*(s+i)).getData();
    }
    return 0;
}
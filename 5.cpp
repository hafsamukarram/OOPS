//static data member &methods
#include<iostream>
using namespace std;
class Employee{
    int id;
    static int count;
    public:
    void setData(){
        cout<<"enter Id:"<<endl;
        cin>>id;
        count++;
    }
    void getData(){
        cout<<"Emloyee "<<count<<endl;
        cout<<"Id:"<<id<<endl;
    }
    static void getCount(void){
        cout<<"count:"<<count<<endl;
    }
};
int Employee :: count;//if we want count to start from 100 or any no. we will declare here.
int main(){
    Employee e1,e2,e3;
    e1.setData();
    e1.getData();
    Employee::getCount();

    e2.setData();
    e2.getData();
    Employee::getCount();

    e3.setData();
    e3.getData();
    Employee::getCount();
    return 0;
}


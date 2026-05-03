//array of objects & passing objects as function arguments
#include<iostream>
using namespace std;
class Employee{
    int id;
    int salary;
    public:
    void setId(void){
        salary=1500;
        cout<<"Enter employee id:"<<endl;
        cin>>id;
    }
    void getId(void){
        cout<<"Id:"<<id<<endl;
    }
};
int main(){
    Employee e[5];
    for(int i=0;i<5;i++){
        e[i].setId();
        e[i].getId();
    }
  return 0;
}
//inheritance syntax and visibility mode
#include<iostream>
#include<string>
using namespace std;
//base class
class Employee{
    public:
    string name;
    int id;
    int joinDate;
    Employee(string n,int i,int j){
        name=n;
        id=i;
        joinDate=j;
    }
    //  void display(){
    //     cout<<"Name:"<<name<<endl;
    //     cout<<"Id:"<<id<<endl;
    //     cout<<"Date of joining:"<<joinDate<<endl;
    //  }

};
//derived class
class Programmer:public Employee{
    public:
    string language;
    Programmer(string n,int i,int j,string l):Employee(n,i,j),language(l){}
    void display(){
        //Employee::display();
        cout<<"Name:"<<name<<endl;
        cout<<"Id:"<<id<<endl;
        cout<<"Date of joining:"<<joinDate<<endl;
        cout<<"Language:"<<language<<endl;
    }
};
int main(){
    Programmer p1("hafsa",1,21012026,"C++");
    p1.display();
    return 0;
}
//virtual base class/demonstrating the virtual base class
#include<iostream>
#include<string>
using namespace std;
class student{
    protected:
    int rollNo;
    string name;
    public:
    void setData(int r, string n){
        rollNo=r;
        name=n;
    }

};
class test:virtual public student{
    protected:
    string sub;
    int mT;
    public:
    void setTestData(int t,string s){
        mT=t;
        sub=s;
    }
};
class sport:virtual public student{
    protected:
    string sportName;
    int mS;
    public:
    void setSportData(string sName,int sMarks){
        sportName=sName;
        mS=sMarks;
    }
};
class result: public test,public sport{
    public:
    void show(){
        cout<<"Name:"<<name<<endl;
        cout<<"Roll number:"<<rollNo<<endl;
        cout<<"Subject name:"<<sub<<endl;
        cout<<"Test marks:"<<mT<<endl;
        cout<<"sports name:"<<sportName<<endl;
        cout<<"sports marks:"<<mS<<endl;
        cout<<"Percentage:"<<((mT+mS)*100)/200<<"%"<<endl;
        
    }
};
int main(){
    result r;
    r.setData(777,"hafsa");
    r.setTestData(98,"maths");
    r.setSportData("badminton",96);
    r.show();
    return 0;
}
//multi level inheritance
#include<iostream>
using namespace std;
class student{
    protected: 
         int rollNo;
    public:
         void setrollNo(int);
         void getrollNo(void);
};
void student:: setrollNo(int r){
    rollNo=r;
}
void student::getrollNo(void){
    cout<<"Roll number: "<<rollNo<<endl;
}
class exam:public student{
    protected:
         float maths;
         float physics;
    public:
         void setmarks(float,float);
         void getmarks(void);        
};
void exam::setmarks(float m1,float m2){
    maths=m1;
    physics=m2;

}
void exam::getmarks(){
    cout<<"Math marks: "<<maths<<endl;
    cout<<"Physics marks: "<<physics<<endl;
}
class result:public exam{
    float percentage;
    public:
        void display();
};
void result::display(void){
    getrollNo();
    getmarks();
    cout<<"Percentage: "<<(maths+physics)/2<<endl;
}
int main(){
    result r;
    r.setrollNo(420);
    r.setmarks(98.0,100);
    r.display();
    return 0;
}
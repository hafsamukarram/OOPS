//pointers to object and arrow operator
#include<iostream>
using namespace std;

class complex{
    int real,img;
    public:
    void getData(){
        cout<<"real part:"<<real<<endl;;
        cout<<"imaginary part:"<<img<<endl;
    }
    void setData(int a,int b){
        real=a;
        img=b;
    }

};
int main(){
    // complex c;
    // complex *ptr=&c
    complex *ptr=new complex;
    //c.setData(4,6);
    // (*ptr).setData(4,6);
    ptr->setData(4,6);
    //c.getData();
    // (*ptr).getData();
    ptr->getData();


    //array
    complex *p=new complex[3];
    (*p).setData(2,4);
    (*(p+1)).setData(3,6);
    (*(p+2)).setData(4,8);
    (*p).getData();
    (*(p+1)).getData();
    (*(p+2)).getData();

    delete []p;
    return 0;
}
//new and delet keyword
#include<iostream>
using namespace std;
/*
int a=4;
int *ptr=&a;
*/

int main(){
    int a=4;
    int *ptr=&a;
    cout<<"the value of a is = "<<*ptr<<endl;
    cout<<"the address of a is = "<<ptr<<endl;

    //new keyword
    int*p=new int(40);
    cout<<"the value at address p is = "<<*p<<endl;

    int*arr=new int[3];
    arr[0]=10;
    arr[1]=20;//*(arr+1)=20;
    arr[2]=30;//*(arr+2)=30;
    for(int i=0;i<3;i++){
        cout<<"the value of arr["<<i<<"] is = "<<arr[i]<<endl;
    }


    //delete keyword
    delete [] arr;
    delete p;
    return 0;
}

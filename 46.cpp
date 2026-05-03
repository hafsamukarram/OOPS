//function templates
#include<iostream>
using namespace std;
template<typename t1,typename t2>
float Average(t1 a,t2 b){
    float avg=(a+b)/2.0;
    return avg;
}
template <typename T>
void swapNo(T &a, T &b){
    T temp=a;
    a=b;
    b=temp;
}
int main(){
    float a;
    a=Average(5,2.4);
    cout<<"the average is:"<<a<<endl;
    int x=4,y=3;
    swapNo(x,y);
    cout<<"X:"<<x<<"Y:"<<y<<endl;

    return 0;
}

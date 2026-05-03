//templates
#include<iostream>
using namespace std;
template<class T>
class vector{
    int size;
    public:
    T *arr;
    vector(int s){
        size=s;
        arr=new T[size];
    }
    T dotProduct(vector &v){
        T d=0;
        for(int i=0;i<size;i++){
            d+=this->arr[i]*v.arr[i];
        }
        return d;
    }
    
};
int main(){
    vector <int>v1(3);
    v1.arr[0]=4;
    v1.arr[1]=3;
    v1.arr[2]=2;
    vector <int>v2(3);
    v2.arr[0]=1;
    v2.arr[1]=2;
    v2.arr[2]=3;
    cout<<v1.dotProduct(v2)<<endl;
    vector <float>v3(3);
    v3.arr[0]=4.1;
    v3.arr[1]=3.2;
    v3.arr[2]=2.3;
    vector <float>v4(3);
    v4.arr[0]=1.4;
    v4.arr[1]=2.3;
    v4.arr[2]=3.2;
    cout<<v3.dotProduct(v4)<<endl;
    return 0;
}
// exception handling
#include<iostream>
using namespace std;
int main(){
    int a,b,result;
    cout<<"Enter a and b :"<<endl;
    cin>>a>>b;
    try{
        if(b==0){
            throw "ERROR!";
        }
     result=a/b;
    }
    catch(const char* message){
        cout<<message<<endl;
        cout<<"Divide by zero not allowed"<<endl;
    }
    cout<<"RESULT:"<<result<<endl;
    return 0;
}
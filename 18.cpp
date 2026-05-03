//destructor
#include<iostream>
using namespace std;
class num{
    static int count;
    public:
        num(){
            count++;
            cout<<"construtor called"<<endl;
            cout<<"count:"<<count<<endl;
        }
        ~num(){
            cout<<"destructor called"<<count<<endl;
            count--;
        }
};
int num::count;
int main(){
    cout<<"creating 1 objects"<<endl;
    num n1;
    {   
        cout<<"entering"<<endl;
        cout<<"creating 2 more objects"<<endl;
        num n2;
        num n3;
        cout<<"exiting"<<endl;

    }
    cout<<"back to main"<<endl;
    return 0;
}
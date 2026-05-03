//dynamic initiallization of obect using constructor 
#include<iostream>
using namespace std;
class bank{
    int principle;
    int years;
    float rate;
    float value;
    public:
        bank(){
          //we make this take hum jab object bani to wo bagair perimeter k ban jai phir bad mai 
          //usme argument dal k hum koi aur constructor call krenge
          //yani hum p,y,r k value nhu bhi dete to tab bhi object ban jai
        }
        bank(int p,int y,float r){
            principle=p;
            years=y;
            rate=r;
            value=p;
            for(int i=0;i<y;i++){
                value=value*(1+r);
            }
        }
        bank(int p,int y,int r){
            principle=p;
            years=y;
            rate=float(r)/100;
            value=p;
            for(int i=0;i<y;i++){
                value=value*(1+rate);
            }
        }
        void display(){
            cout<<"principle:"<<principle<<endl;
            cout<<"Year:"<<years<<endl;
            cout<<"Rate:"<<rate<<endl;
            cout<<"return value:"<<value<<endl;
        }
        
};
int main(){
    bank b1,b2,b3;
    int p,y;
    float r;
    int R;
    cout<<"enter the value of p,y and r"<<endl;
    cin>>p>>y>>r;
    b1=bank(p,y,r);
    b1.display();
     cout<<"enter the value of p,y and r"<<endl;
    cin>>p>>y>>R;
    b2=bank(p,y,r);
    b2.display();
    b3.display();
    return 0;
}
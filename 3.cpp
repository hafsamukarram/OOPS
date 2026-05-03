#include<iostream>
using namespace std;
class binary
{
    string s;
    public:
    void read(void);
    void check(void);
    void ones(void);
    void display(void);

};
void binary::read(void){
    cout<<"Enter a binary number:"<<endl;
    cin>>s;
}
void binary::check(void){
    for(int i=0;i<s.length();i++){
        if(s[i]!='0'&& s[i]!='1'){
            cout<<"not binary"<<endl;
            exit(0);
        }
    }
}
void binary::ones(void){
    for(int i=0;i<s.length();i++){
        if(s[i]=='1'){
            s[i]='0';
        }
        else{
            s[i]='1';
        }
    }
}
void binary::display(void){
    for(int i=0;i<s.length();i++){
        cout<<s[i];
    }
}
int main(){
    binary b;
    b.read();
    b.check();
    b.ones();
    b.display();
    return 0;
}
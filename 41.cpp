//read and write in sme program
#include<iostream>
#include<string>
#include<fstream>
using namespace std;
int main(){
    ofstream out("sample1.txt");
    cout<<"Enter your name:"<<endl;
    string name;
    getline(cin,name);
    out<<"my name is "<<name;
    out.close();
    ifstream in("sample1.txt");
    string st;
    getline(in,st);
    cout<<st<<endl;
    in.close();
    return 0;
}
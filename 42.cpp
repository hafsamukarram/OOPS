//open() and eof()
#include<iostream>
#include<string>
#include<fstream>
using namespace std;
int main(){
    ofstream out;
    out.open("sample2.txt");
    cout<<"Enter your name:"<<endl;
    string name;
    getline(cin,name);
    out<<"my name is "<<name<<endl;
    out<<"I am a student of computer sciene"<<endl;
    out.close();
    ifstream in;
    in.open("sample2.txt");
    string st;
    while(!in.eof()){
        getline(in,st);
        cout<<st<<endl;
    }
    in.close();
    return 0;
}
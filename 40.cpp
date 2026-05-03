//File I/O in c++ working with files
//reading and writing files
#include<iostream>
using namespace std;
#include<fstream>
#include<string>
int main(){
    //opening file using constructor
    string st="computer science student";
    ofstream out("sample.txt");//write operation
    out<<"My name is hafsa mukarram"<<endl;
    out<<st;
    //opening file and reading it 
    ifstream in("sample.txt");
    string st1,st2;
    in>>st1;
    getline(in,st2);
    cout<<st1<<endl;
    cout<<st2<<endl;
    return 0;
}

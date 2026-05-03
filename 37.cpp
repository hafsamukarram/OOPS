//virtual function example
#include<iostream>
#include<string>
using namespace std;
class channel{
    protected:
    string title;
    float rating;
    public:
    channel(string s,float r){
        title=s;
        rating=r;
    }
    virtual void display(){}
};
class video:public channel{
    int vlength;
    public:
    video(string s,float r,int l):channel(s,r){  
        vlength=l;
    }
    void display(){
        cout<<"title:"<<title<<endl;
        cout<<"rating:"<<rating<<endl;
        cout<<"video length:"<<vlength<<endl;
    }
};
class text: public channel{
    int words;
    public:
    text(string s,float r,int w):channel(s,r){
        words=w;
    }
    void display(){
        cout<<"title:"<<title<<endl;
        cout<<"rating:"<<rating<<endl;
        cout<<"words:"<<words<<endl;
    }
};
int main(){
    string title;
    float rating;
    int vlength,words;
    title="uzak sehir";
    rating=4.9;
    vlength=2;
    video v(title,rating,vlength);

    title="sevdigim sensin";
    rating=4.5;
    words=5040;
    text t(title,rating,words);

    channel *c[2];
    c[0]=&v;
    c[1]=&t;
    c[0]->display();
    c[1]->display();

    return 0;
}

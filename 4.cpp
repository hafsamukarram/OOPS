//object memory allocation & using array n class
#include<iostream>
using namespace std;
class Shop
{
    int itemId[100];
    int itemPrice[100];
    int counter;
    public:
       void initCounter(void){
        counter=0;
    }
       void setPrice(void);
       void displayPrice(void);

};
void Shop::setPrice(void){
     cout<<"Enter id of item "<<counter+1<<endl;
    cin>>itemId[counter];
    cout<<"Enter price of item "<<counter+1<<endl;
    cin>>itemPrice[counter];
    counter++;
}
void Shop::displayPrice(void){
    for(int i=0;i<counter;i++){
        cout<<"Id:"<<itemId[i]<<endl;
        cout<<"Price:"<<itemPrice[i]<<endl;
    }
}
int main(){
    Shop s;
    s.initCounter();
    int n;
    cout<<"enter no of items:"<<endl;
    cin>>n;
    for(int i=0;i<n;i++){
       s.setPrice();

    }
    s.displayPrice();
    return 0;
}
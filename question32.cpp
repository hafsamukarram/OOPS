// Question 1
// Online Food Delivery System
// A food delivery company wants a simple program to manage food orders for its customers. The system should store customer information, record food orders, and generate the bill.
// Requirements
// Create a class FoodOrder with the following private data members:
// Order ID
// Customer Name
// Items Ordered
// Price Per Item
// Quantity
// Implement:
// Default constructor
// Parameterized constructor
// Destructor
// Setter and getter functions
// Member Functions:
// Input order details
// Calculate bill
// Display bill details
// Constraints:
// Price per item must be greater than zero
// Quantity must be greater than zero
// Sample Output:
// Order Placed Successfully
// Total Amount: 1200

#include<iostream>
#include<string>
using namespace std;
class FoodOrder{
    private:
    int orderId;
    string customerName;
    string itemOrdered;
    float pricePerItem;
    int quantity;
    public:
    FoodOrder():orderId(0),customerName(""),itemOrdered(""),pricePerItem(0.0),quantity(0){}
            

    void setorderId(int id){orderId=id;}
    void setcustomerName(string name){customerName=name;}
    void setitemOrdered(string item){itemOrdered=item;}
    void setpricePerItem(float price){
        if(price<0){
            throw "Price must be greater thn zero";
        }
        pricePerItem=price;
    }
    void setQuantity(int qty){
        if(qty<0){
            throw "quantity must be greater than zero";
        }
        quantity=qty;
    }
    int getorderIde(){return orderId;}
    string getcustomerName(){return customerName;}
    string getitemOrdered(){return itemOrdered;}
    float getpricePerItem(){return pricePerItem;}
    int getQuantity(){return quantity;}
    void inputOrder(){
        cout<<"enter order id:"<<endl;
        cin>>orderId;
        cin.ignore();
        cout<<"Enter customer name:"<<endl;
        getline(cin,customerName);
        cin.ignore();
        cout<<"enter item ordered:"<<endl;
        getline(cin,itemOrdered);
        cout<<"Enter price per item:"<<endl;
        cin>>pricePerItem;
        cout<<"Enter quantity:"<<endl;
        cin>>quantity;

        cout<<"order added successfully"<<endl;
    }
    void calculateBill(){
        cout<<"Total amount:"<<pricePerItem*quantity<<endl;
    }
    void displayOrder(){
        cout<<"===========OrderDetail========="<<endl;
        cout<<"Order id:"<<orderId<<endl;
        cout<<"Customer Name:"<<customerName<<endl;
        cout<<"item ordered:"<<itemOrdered<<endl;
        cout<<"price per item:"<<pricePerItem<<endl;
        cout<<"Quantity:"<<quantity<<endl;
        calculateBill();
        cout<<"==============================="<<endl;
    }

};
int main(){
    FoodOrder f;
    try{
        f=FoodOrder(1,"hafsa mukarram","pizza",750,2);
        f.calculateBill();
        f.displayOrder();
    }catch(const char*msg){
        cout<<msg<<endl;
    }
    return 0;
}
/*Q6: Design a product inventory system using multilevel inheritance. 
Create a base class Product with product ID and name. 
A derived class StockedProduct adds quantity and unit price.
A further derived class DiscountedProduct adds a discount percentage.
Implement a virtual function displayInfo() at each level, overriding progressively.
Overload the + operator in StockedProduct to combine quantities of two products. 
Overload the << operator in DiscountedProduct to display final price after discount.
Classes:
1.	Product — productID (int), productName (string) 
o	virtual displayInfo() — shows ID and name
2.	StockedProduct : Product — quantity (int), unitPrice (float) 
o	operator+ — combines quantities
o	calculateTotalValue() — returns quantity × unitPrice
o	displayInfo() (overridden)
3.	DiscountedProduct : StockedProduct — discountPercent (float) 
o	calculateFinalPrice() — price after discount
o	displayInfo() (overridden)
Sample Output:
Product ID: 401 | Name: Laptop
Quantity: 10 | Unit Price: $999.0
Total Value: $9990.0

Product ID: 402 | Name: Mouse
Quantity: 50 | Unit Price: $25.0
Combined Quantity of 401 and 402: 60

Discounted Product: Laptop
Discount: 10% | Final Price: $899.1
*/

#include<iostream>
#include<string>
using namespace std;

class product{
    public:
    int productID;
    string productName;
    product():productID(0),productName(""){}
    product(int id,string n):productID(id),productName(n){}
    virtual void displayInfo(){
        cout<<"Product ID:"<<productID<<"|Name:"<<productName<<endl;
    }
};

class stockedProduct:public product{
    public:
    float quantity;
    float unitPrice;
    stockedProduct(float q,float u,int i,string p):quantity(q),unitPrice(u),product(i,p){}
    stockedProduct operator + (stockedProduct obj){
        return stockedProduct(quantity+obj.quantity,0.0,0,"");
    }
    float calculateTotalValue(){
        return quantity*unitPrice;
    }
    virtual void displayInfo(){
        cout<<"Product ID:"<<productID<<"|Name:"<<productName<<endl;
        cout<<"Quantity:"<<quantity<<"|Unit price:"<<unitPrice<<endl;
        cout<<"Total value:"<<calculateTotalValue()<<endl;
    }
};

class discountedProduct:public stockedProduct{
    public:
    float discountPercent;
    discountedProduct(float dp,float qty,float up,int pid,string pn):discountPercent(dp),stockedProduct(qty,up,pid,pn){}
    float calculateFinalPrice(){
        return (calculateTotalValue()-calculateTotalValue()*discountPercent/100);
    }
    virtual void displayInfo(){
        cout<<"Discounted Product:"<<productName<<endl;
        cout<<"Discount:"<<discountPercent<<"| Final price:"<<calculateFinalPrice()<<endl;
    }
};

int main(){
    stockedProduct s1(50,25,401,"mouse");
    stockedProduct s2(10,999,402,"laptop");
    discountedProduct p1(10,10,999,401,"laptop");
    s1.displayInfo();
    s2.displayInfo();
    stockedProduct s3=s1+s2;
    cout<<"combined quantity of "<<s1.productID<<" and "<<s2.productID<<":"<<s3.quantity<<endl;
    p1.displayInfo();
    return 0;
}
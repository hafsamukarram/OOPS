/*Q4: Develop an online shopping cart system. The system manages customers, carts assigned to each customer, and products in each cart. Each customer can have up to 3 carts (e.g., saved, active, wishlist), and each cart can hold up to 5 products.
Classes:
1.	Customer Class — customerID (int), customerName (string), carts[3], cartCount (int) 
o	addCart(Cart) — adds a cart (max 3)
o	calculateTotalSpending() — sum of all cart totals
o	displayCustomerInfo() — shows all carts and grand total
2.	Cart Class — cartID (int), cartType (string) (e.g., "Active", "Wishlist"), products[5], productCount (int) 
o	addProduct(Product) — adds a product (max 5)
o	calculateCartTotal() — returns total cost of products in cart
3.	Product Class — productName (string), price (float), quantity (int) 
o	Note: Each product's cost = price × quantity
Sample Output:
Customer: Zara Ahmed (ID: 501)
  Cart: Active (ID: C01)
    Laptop x1 - $999.0
    Mouse x2 - $50.0
  Cart: Wishlist (ID: C02)
    Headphones x1 - $150.0
Total Spending: $1199.0
*/

#include<iostream>
#include<string>
using namespace std;

class product{
    public:
    string productName;
    float price;
    int quantity;
    product():productName(""),price(0.0),quantity(0){}
    product(string n,float p,int q):productName(n),price(p),quantity(q){}

};

class cart{
    public:
    string cartID;
    string cartType;
    product products[5];
    int productCount;
    cart():cartID(""),cartType(""),productCount(0){}
    cart(string id,string t):cartID(id),cartType(t),productCount(0){}
    void addProduct(product pro){
        if(productCount<5){
            products[productCount]=pro;
            productCount++;
        }
    }
    float calculateCartTotal(){
        float totalC=0;
        for(int i=0;i<productCount;i++){
            totalC+=products[i].price;
        }
        return totalC;
    }

};

class customer{
    public:
    int customerID;
    string customerName;
    cart carts[3];
    int cartCount;
    customer():customerID(0),customerName(""),cartCount(0){}
    customer(int cid,string cn):customerID(cid),customerName(cn),cartCount(0){}
    void addCart(cart c){
        if(cartCount<3){
            carts[cartCount]=c;
            cartCount++;
        }
    }
    float calculateTotalSpending(){
        float totalS=0;
        for(int i=0;i<cartCount;i++){
            totalS+=carts[i].calculateCartTotal();
        }
        return totalS;
    }
    void display(){
        cout<<"Customer:"<< customerName<<"(ID:"<<customerID<<")"<<endl;
        for(int i=0;i<cartCount;i++){
            cout<<"Cart:"<<carts[i].cartType<<"(ID:"<<carts[i].cartID<<")"<<endl;
            for(int j=0;j<carts[i].productCount;j++){
                cout<<carts[i].products[j].productName<<" x"<< carts[i].products[j].quantity<<"-$"<<carts[i].products[j].price<<endl;
            }
        }
        float totalSpending=calculateTotalSpending();
        cout<<"Total Spending:"<<totalSpending<<endl;
    }
};

int main(){
    product p1("laptop",999.0,1);
    product p2("Mouse",50.0,2);
    product p3("headphones",150.0,1);

    cart c1("C01","active");
    cart c2("C02","wishlist");
    c1.addProduct(p1);
    c1.addProduct(p2);
    c2.addProduct(p3);

    customer cst(501,"zara ahmed");
    cst.addCart(c1);
    cst.addCart(c2);
    cst.display();
    return 0;
}
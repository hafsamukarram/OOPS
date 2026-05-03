/*Q2: Develop a restaurant order management system. The system should manage
tables, orders assigned to each table, and menu items included in the orders. Each
table can have up to 4 orders, and each order can contain up to 3 menu items. The
system should calculate the total bill for each table and display complete details.
Classes:
1. Table Class:
o tableNumber (int): Table number (e.g., 1).
o orders[4] (array of Order): Orders placed at the table (max 4).
o orderCount (int): Current number of orders (max 4).

o Member Functions:
 addOrder(Order): Adds an order to the table (max 4).
 calculateTotalBill(): Returns the total cost of all orders.
 displayTableInfo(): Displays table number, orders, and total bill.

2. Order Class:
o orderID (int): Unique order ID.
o items[3] (array of MenuItem): Up to 3 menu items per order.
o itemCount (int): Number of items in the order.
o Member Functions:
 addItem(MenuItem): Adds an item to the order (max 3).
 calculateOrderTotal(): Returns total cost of the order.

3. MenuItem Class:
o name (string): Item name (e.g., &quot;Burger&quot;).
o price (float): Price of the item (e.g., 12.5).

Sample Output:
Table 1 Orders:
Order 101:
Burger - $12.5
Fries - $4.0
Order 102:
Pizza - $18.0
Total Bill for Table 1: $34.5*/




#include<iostream>
#include<string>
using namespace std;

class menuItem{
    public:
    string name;
    float price;
    menuItem():name(" "),price(0.0){}
    menuItem(string n,float p){
        name=n;
        price=p;
    }
};

class order{
    public:
    int orderID;
    menuItem items[3];
    int itemCount;
    order(int id=0):orderID(id),itemCount(0){}
    void additem(menuItem item){
        if(itemCount<3){
            items[itemCount]=item;
            itemCount++;
        }
    }
    float calculateOrderTotal(){
        float total=0;
        for(int i=0;i<itemCount;i++){
            total=total+items[i].price;
        }
        return total;
    }
};

class table{
    public:
    int tableNumber;
    order orders[4];
    int ordercount;
    table(int n):tableNumber(n),ordercount(0){}
    void addOrder(order ord){
        if(ordercount<4){
            orders[ordercount] = ord;
            ordercount++;
        }
    }
    float calculateTotalBill(){
        float total=0;
        for(int i=0;i<ordercount;i++){
            total+=orders[i].calculateOrderTotal();
        }
        return total;
    }
    void displayinfo(){
        cout<<"table number:"<<tableNumber<<endl;
        for(int i=0;i<ordercount;i++){
            cout<<"order "<<orders[i].orderID<<":"<<endl;
            for(int j=0;j<orders[i].itemCount;j++){
                cout<<orders[i].items[j].name<<"- $"<<orders[i].items[j].price<<endl;
            }
        }
        cout<<"Total bill: "<<calculateTotalBill()<<endl;
    }
};

int main(){
    menuItem m1("Burger",12.5);
    menuItem m2("Fries",4.0);
    menuItem m3("Pizza",18.0);

    order o1(101);
    o1.additem(m1);
    o1.additem(m2);
    order o2(102);
    o2.additem(m3);

    table t1(1);
    t1.addOrder(o1);
    t1.addOrder(o2);
    t1.displayinfo();
    t1.calculateTotalBill();
    return 0;
}
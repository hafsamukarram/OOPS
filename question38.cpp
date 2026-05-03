// Question 4
// Supermarket Inventory System
// A supermarket wants software to manage its product inventory using templates.
// Requirements
// Create a class template Product<T> with the following private data members:
// Product ID
// Product Name
// Price (template type T)
// Stock Quantity
// Implement
// Default constructor
// Parameterized constructor
// Destructor
// Setter and getter functions
// Member Functions
// Input product details
// Calculate total stock value
// Display product details
// Additional Requirements
// Create base class Store
// Derive class Inventory from Store
// Derive class Product from Inventory
// Use function template findMostExpensive<T> to find highest priced product
// Use runtime polymorphism via base class pointers
// Overload + operator to combine stock of two products
// Create friend function to display product summary
// Use static member to count total products
// Store product records in a file
// Read back records using stringstream
// Handle exceptions for:
// Invalid price (less than or equal to zero)
// Invalid stock (less than or equal to zero)
// File opening error
// Constraints
// Product name cannot be empty
// Maximum products: 10
// Sample Output
// Product Added Successfully
// Most Expensive: 15000
// Record Saved Successfully
#include<iostream>
#include<string>
#include<fstream>
#include<sstream>
using namespace std;

class Store{
    protected:
    string storeName;
    public:
    Store():storeName(){
    }
    Store(string Sname):storeName(Sname){}
    void setstoreName(string Sname){storeName=Sname;}
    string getstoreName(){return storeName;}
    ~Store(){}
};
class Inventory:public Store{
    protected:
    int inventoryNo;
    public:
    Inventory():Store(),inventoryNo(0){}
    Inventory(string Sname,int InNo):Store(Sname),inventoryNo(InNo){}
    void setinventorNo(int InNo){inventoryNo=InNo;}
    int getinventoryNo(){return inventoryNo;}
    ~Inventory(){}

};
template <class t1=int,class t2=string,class t3>
class product:public Inventory{
    protected:
    t1 productId;
    t2 productName;
    t3 productPrice;
    t1 stockQuantity;
    static int totalProduct;
    public:
    product():Store(),Inventory(),productId(0),productName(""),productPrice(),stockQuantity(0){}
    product(t2 Sname,t1 InNo,t1 id,t2 Pname,t3 price,t1 qty){
        storeName=Sname;
        inventoryNo=InNo;
        productId=id;
        setproductName(Pname);
        setproductPrice(price);
        setstockQuantity(qty);
    }
    void setproductId(t1 id){productId=id;}
    void setproductName(t2 Pname){
        if(Pname.empty()){
            throw "Product name cannot be empty";
        }
        productName=Pname;
    }
    void setproductPrice(t3 price){
        if(price<=0){
            throw "Price cannot be less than or equal to zero";
        }
        productPrice=price;
    }
    void setstockQuantity(t1 qty){
        if(qty<=0){
            throw "Quantity cannot be less than or equal to zero";
        }
        stockQuantity=qty;
    }
    t1 getproductId(){return productId;}
    t2 getProductName(){return productName;}
    t3 getproductPrice(){return productPrice;};
    t1 getstockQuantity(){return stockQuantity;}

    void inputProductDetail(){
        cout<<"Enter product id:"<<endl;
        cin>>productId;
        cout<<"Enter product name:"<<endl;
        cin>>productName;
        cout<<"Enter product price:"<<endl;
        cin>>productPrice;
        cout<<"Enter stock Quantity:"<<endl;
        cin>>stockQuantity;
    }
    void calculateTotalStock(){
        cout<<"Total stock value:"<<stockQuantity*productPrice<<endl;
    }
    void displayProductDetails(){
        cout<<"===========Product Detail=========="<<endl;
        cout<<"Store name:"<<storeName<<endl;
        cout<<"Inventory number:"<<inventoryNo<<endl;
        cout<<"Product id:"<<productId<<endl;
        cout<<"Product name:"<<productName<<endl;
        cout<<"Product price:"<<productPrice<<endl;
        cout<<"Stock Quantity:"<<stockQuantity<<endl;
        cout<<"==================================="<<endl;
    }
    friend displayProductSummary(product &p);
    string toRecord(){
        return storeName+'|'+to_string(inventoryNo)+'|'+to_string(productId)+'|'+productName+'|'+to_string(productPrice)+'|'+to_string(stockQuantity);
    }
    static void displayTotalProduct(){
        cout<<"Total products:"<<totalProduct<<endl;
    }

};
int product::totalProduct;
void displayProductSummary(product &p){
    cout<<"===========Product Detail=========="<<endl;
        cout<<"Store name:"<<p.storeName<<endl;
        cout<<"Inventory number:"<<p.inventoryNo<<endl;
        cout<<"Product id:"<<p.productId<<endl;
        cout<<"Product name:"<<p.productName<<endl;
        cout<<"Product price:"<<p.productPrice<<endl;
        cout<<"Stock Quantity:"<<p.stockQuantity<<endl;
        cout<<"==================================="<<endl;
}
void saveRecord(product &p){
    ofstream file("product.txt",ios::app);
    if(!file){
        throw "File does not exist";
    }
    file<<p.toRecord<<endl;
    file.close();
} 
template <typename t3>
void maxPrice(t3 arr[],int count){
    t3 max=arr[0];
    for (int i=0;i<3;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    cout<<"Maximum price:"<<max<<endl;
}

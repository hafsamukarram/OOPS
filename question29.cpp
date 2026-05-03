// Question 1
// Library Book Management System
// A library wants software to manage its book inventory and track issued books.
// Requirements
// Create a class Book with the following private data members:
// Book ID
// Book Title
// Author Name
// Price
// Implement:
// Default constructor
// Parameterized constructor
// Destructor
// Setter and getter functions
// Member Functions:
// Input book details
// Display book details
// Apply discount
// Constraints:
// Price must be greater than zero
// Book title cannot be empty
// Sample Output
// Book Added Successfully
// Price After Discount: 450


#include<iostream>
#include<string>
using namespace std;

class Book{
    private:
    int bookId;
    string bookTitle;
    string authorName;
    float price;
    public:
    Book():bookId(0),bookTitle(""),authorName(""),price(0.0){}
    Book(int id,string title,string name,float p){
        bookId=id;
        setbookTitle(title);
        authorName=name;
        setprice(p);
        cout<<"book Added successfully"<<endl;
    }
    ~Book(){}
    void setbookId(int id){bookId=id;}
    void setbookTitle(string title){
        if(title.empty()){
            throw "title cannot be empty";
        }
        bookTitle=title;
    }
    void setauthorName(string name){authorName=name;}
    void setprice(float p){
        if(p<=0){
            throw "price cannot be less or equal to zero";
        }
        price=p;
    }
    int getbookId(){return bookId;}
    string getbookTitle(){return bookTitle;}
    string getauthorName(){return authorName;}
    float getprice(){return price;}

    void inputBookDetails(){
        string title;
        float p;
        cout<<"Enter book ID:"<<endl;
        cin>>bookId;
        cin.ignore();
        cout<<"Enter book title:"<<endl;
        getline(cin,bookTitle);
        setbookTitle(title);
        cin.ignore();
        cout<<"Enter author name:"<<endl;
        getline(cin,authorName);
        cout<<"Enter price:"<<endl;
        cin>>p;
        cout<<"book added succesfully"<<endl;
    }
    void applyDiscount(){
        cout<<"Price after discount:"<<price-(price*0.10)<<endl;
    }

    void displayDetails(){
        cout<<"=========BOOK DETAIL==========="<<endl;
        cout<<"Book Id:"<<bookId<<endl;
        cout<<"Book title:"<<bookTitle<<endl;
        cout<<"Author name:"<<authorName<<endl;
        cout<<"Price:"<<price<<endl;
        cout<<"==============================="<<endl;
    }

};
int main(){
    try{
        Book b(1,"The kite runner","Khaled hosseini",1500);
        b.applyDiscount();
        b.displayDetails();
    }catch(const char*msg){
        cout<<msg<<endl;
    }
    return 0;
}

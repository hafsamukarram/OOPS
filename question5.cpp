/*Q2: Smart Library Management System
Concepts: Object relationships (Composition), arrays of objects, nested calculations. 
Scenario: Develop a system to manage library Sections, Shelves, and Books.
•	A LibrarySection contains up to 3 Shelves. 
•	Each Shelf contains up to 5 Books. 
•	The system should calculate the total value of all books in a section. 
Classes:
1.	Book: Attributes for title and price. 
2.	Shelf: * An array of Book objects (max 5) and a bookCount. 
o	Function addBook(Book) and calculateShelfValue(). 
3.	LibrarySection: * sectionName, an array of Shelf objects (max 3), and shelfCount. 
o	Function addShelf(Shelf) and displaySectionSummary() (shows all books and total section value). 
*/


#include<iostream>
#include<string>
using namespace std;

class book{
    public:
    string title;
    float price;
    book():title(""),price(0.0){}
    book(string t,float p):title(t),price(p){}

};

class shelf{
    public:
    book books[5];
    int bookCount;
    shelf():bookCount(0){}
    void addbook(book b){
        if(bookCount<5){
            books[bookCount]=b;
            bookCount++;
        }
    }
    float calculateShelfValue(){
        float total=0;
        for(int i=0;i<bookCount;i++){
            total+=books[i].price;
        }
        return total;
    }
};

class LibrarySection{
    public:
    string sectionName;
    shelf shelfs[3];
    int shelfCount;
    LibrarySection(string s):sectionName(""),shelfCount(0){}
    void addshelf(shelf s){
        if(shelfCount<3){
            shelfs[shelfCount]=s;
            shelfCount++;
        }
    }
    void displaySectionSummary(){
        for(int i=0;i<shelfCount;i++){
            cout<<"Shelf "<<i+1<<":"<<endl;
            for(int j=0;j<shelfs[i].bookCount;j++){
                cout<<"Book "<<j+1<<":"<<endl;
                cout<<"Title:"<<shelfs[i].books[j].title<<", Price:"<<shelfs[i].books[j].price<<endl;
            }
        }
        float totalValue=0;
        for(int i=0;i<shelfCount;i++){
            totalValue+=shelfs[i].calculateShelfValue();
        }
        cout<<"Total section value:"<<totalValue<<endl;
    }
};

int main(){
    book b1("A thousand splendid sun",18.0);
    book b2("It end with us",15.49);
    book b3("The mountains echo",20.0);
    book b4("The kite runner",13.50);

    shelf s1,s2,s3;
    s1.addbook(b1);
    s1.addbook(b2);
    s2.addbook(b3);
    s3.addbook(b4);

    LibrarySection l("fiction");
    l.addshelf(s1);
    l.addshelf(s2);
    l.addshelf(s3);
    l.displaySectionSummary();

    return 0;
}
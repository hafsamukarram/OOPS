// Question 2
// School Library Management System
// A school needs software to manage librarians and their assigned book sections.
//  Each senior librarian is associated with one book section.
// Requirements
// Create base class Librarian
// Derive class SeniorLibrarian
// Create separate class BookSection
// Demonstrate Has-a Relationship
// Additional Requirements
// Use a static member to count total senior librarians
// Overload function assignShelf() using:
// Shelf Name only
// Shelf Name and Shelf Number
// Use this pointer
// Store records using an array of pointers
// Constraints
// Maximum librarians: 10
// Book section name cannot be empty
// Sample Output
// Librarian Assigned Successfully
// Total Senior Librarians: 3
#include<iostream>
#include<string>
using  namespace std;
class BookSection{
    protected:
    string sectionName;
    int sectionAisle;
    public:
    BookSection():sectionName(""),sectionAisle(0){}
    BookSection(string name,int aisle){
        if(name.empty()){
            throw "Section name cannot be empty";
        }
        sectionName=name;
        sectionAisle=aisle;
    }
    ~BookSection(){}
};
class Librarian{
    protected:
    int librarianId;
    string librarianName;
    public:
    Librarian():librarianId(0),librarianName(""){}
    Librarian(int Lid,string Lname):librarianId(Lid),librarianName(Lname){}
    ~Librarian(){}
};
class SeniorLibrarian:public Librarian{
    protected:
    int shelfNumber;
    string shelfName;
    int yearOfExperience;
    BookSection section;
    static int totalSeniorLibrarians;
    public:
    SeniorLibrarian():Librarian(),yearOfExperience(0),section(){totalSeniorLibrarians++;}
    SeniorLibrarian(int Lid,string Lname,int year,BookSection sec)
    :Librarian(Lid,Lname),yearOfExperience(year),section(sec){
        totalSeniorLibrarians++;
    }
    void assignShelf(string shelfName){
        this->shelfName=shelfName;
        this->shelfNumber=0;
        cout<<"Librarian assigned successfully"<<endl;
    }
    void assignShelf(string shelfName,int shelfNumber){
        this->shelfName=shelfName;
        this->shelfNumber=shelfNumber;
        cout<<"Librarian assigned successfully"<<endl;
    }
    static void displayTotalLibrarian(){
        cout<<"Total senior Librarian:"<<totalSeniorLibrarians<<endl;
    }
    ~SeniorLibrarian(){}
};
int SeniorLibrarian::totalSeniorLibrarians;
int main(){
    const int size=10;
    SeniorLibrarian *s[size];
    int count=0;
    try{
        BookSection b1("Fiction",1);
        BookSection b2("Science",2);
        s[count]=new SeniorLibrarian(1,"hafsa mukarram",5,b1);
        s[count]->assignShelf("Harry potter");
        count++;
        s[count]=new SeniorLibrarian(2,"amna mukarram",6,b2);
        s[count]->assignShelf("anatomy",4);
        count++;
        SeniorLibrarian::displayTotalLibrarian();
    }catch (const char*msg){
        cout<<msg<<endl;
    }
    return 0;
}
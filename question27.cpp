// Question 2 
// School Teacher Management System
// A school needs software to manage teacher records and their assigned subjects. Each 
// senior teacher is associated with one subject.
// Requirements
//  Create base class Teacher.  Derive class SeniorTeacher.  Create separate class Subject. 
//  Demonstrate Has-a Relationship.
// Additional Requirements
//  Use a static member to count total senior teachers.  Overload function assignClass() using:
// o Class Section
// o Class Section and Room Number  Use this pointer.  Store records using an array of objects.
// Constraints
//  Maximum teachers: 10.  Subject name cannot be empty.
// Sample Output
// Teacher Assigned Successfully
// Total Senior Teachers: 3

#include<iostream>
#include<string>
using namespace std;
 
class Subject{
    protected:
    string subjectName;
    int subjectCode;
    public:
    Subject():subjectName(""),subjectCode(0){}
    Subject(string name,int code){
        if(name.empty()){
            throw "Subject name cannot be empty";
        }
        subjectName=name;
        subjectCode=code;
    }
    void display(){
        cout<<"Subject name:"<<subjectName<<endl;
        cout<<"Subject code:"<<subjectCode<<endl;
    }
};

class Teacher{
    protected:
    int teacherId;
    string teacherName;
    string department;
    public:
    Teacher():teacherId(0),teacherName(""),department(""){}
    Teacher(int id,string tname,string dept):teacherId(id),teacherName(tname),department(dept){}
    virtual void display(){
        cout<<"Teacher id:"<<teacherId<<endl;
        cout<<"Teacher name:"<<teacherName<<endl;
        cout<<"Department:"<<department<<endl;
    }
    ~Teacher(){}
};

class seniorTeacher:public Teacher{
    protected:
    string section;
    int room;
    Subject subject;
    static int totalSeniorTeacher;
    public:
    seniorTeacher():section(""),room(0),subject(),Teacher(){totalSeniorTeacher++;}
    seniorTeacher(string sec,int r,int id,string tname,string dept,Subject sub):
    section(sec),room(r),Teacher(id,tname,dept),subject(sub){
        totalSeniorTeacher++;
    }
    void assignClass(string section){
        this->section=section;
        this->room=0;
        cout<<"Teacher assigned successfully"<<endl;
    }
    void assignClass(string section,int room){
        this->section=section;
        this->room=room;
        cout<<"teacher assigned successfully"<<endl;
    }
    void display(){
        Teacher::display();
        subject.display();
        cout<<"Section:"<<section<<endl;
        if(room!=0){
            cout<<"Room:"<<room<<endl;
        }
    }
    static void totalTeacher(){
        cout<<"Total senior teacher:"<<totalSeniorTeacher<<endl;
    }
};
int seniorTeacher::totalSeniorTeacher;
int main(){
    const int size=10;
    seniorTeacher *teacher[size];
    int count=0;
    try{
        Subject s1("maths",102);
        Subject s2("physics",204);
        teacher[count]=new seniorTeacher("A",4,1,"hafsa mukarram","computer",s1);
        teacher[count]->assignClass("B");
        count++;
        teacher[count]=new seniorTeacher("D",7,2,"amna mukarram","medical",s2);
        teacher[count]->assignClass("C",8);
        count++;

    }catch(const char*msg){
        cout<<msg<<endl;
    }
    seniorTeacher::totalTeacher();
    return 0;
}
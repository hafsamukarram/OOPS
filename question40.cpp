// Question 2
// University Course Registration System
// A university needs software to manage professors and their assigned courses.
//  Each senior professor is associated with one department.
// Requirements
// Create base class Professor
// Derive class SeniorProfessor
// Create separate class Course
// Demonstrate Has-a Relationship
// Additional Requirements:
// Use a static member to count total senior professors
// Overload function assignRoom() using:
// Room Name only
// Room Name and Room Number
// Use this pointer
// Store records using an array of pointers
// Constraints:
// Maximum professors: 10
// Course name cannot be empty
// Sample Output:
// Professor Assigned Successfully
// Total Senior Professors: 3
#include<iostream>
#include<string>
using namespace std;
 
class Course{
    protected:
    int courseCode;
    string courseName;
    public:
    Course():courseCode(0),courseName(""){}
    Course(int code,string name){
        if(name.empty()){
            throw "Course name cannot be empty";
        }
        courseCode=code;
        courseName=name;
    }
    void display(){
        cout<<"Course Code:"<<courseCode<<endl;
        cout<<"Course Name:"<<courseName<<endl;
    }
    ~Course(){}
};

class Professor{
    protected:
    int professorId;
    string professorName;
    public:
    Professor():professorId(0),professorName(""){}
    Professor(int Pid,string Pname):professorId(Pid),professorName(Pname){}
    virtual void display(){
        cout<<"========Professor Detail=========="<<endl;
        cout<<"Professor Id:"<<professorId<<endl;
        cout<<"Professor name:"<<professorName<<endl;
    }
    ~Professor(){}
};
class SeniorProfessor:public Professor{
    protected:
    string roomName;
    int roomNumber;
    string PhdDegree;
    Course course;
    static int totalSeniorProfessor;
    public:
    SeniorProfessor():Professor(),PhdDegree(""),course(),roomName(""),roomNumber(0){totalSeniorProfessor++;}
    SeniorProfessor(int Pid,string Pname,string degree,int code,string name)
    :Professor(Pid,Pname),PhdDegree(degree),course(code,name),roomName(""),roomNumber(0){totalSeniorProfessor++;}
    void assignRoom(string roomName){
        this->roomName=roomName;
        this->roomNumber=0;
        cout<<"Room assigned successfully"<<endl;
    }
     void assignRoom(string roomName,int roomNumber){
        this->roomName=roomName;
        this->roomNumber=roomNumber;
        cout<<"Room assigned successfully"<<endl;
    }
    void display(){
        Professor::display();
        cout<<"Phd Degree:"<<PhdDegree<<endl;
        course.display();
    }
    static void displayTotalSeniorProfessor(){
        cout<<"Total senior professor:"<<totalSeniorProfessor<<endl;
    }
    ~SeniorProfessor(){}
};
int SeniorProfessor::totalSeniorProfessor;
int main(){
    const int size=10;
    SeniorProfessor *s[size];
    int count=0;
    try{
        s[count]=new SeniorProfessor(1,"amna","computer science",2455,"C++");
        s[count]->assignRoom("Computer lab");
        count++;
        s[count]=new SeniorProfessor(2,"nighat","Engineering",8950,"physics");
        s[count]->assignRoom("A4",484);
        count++;
        SeniorProfessor::displayTotalSeniorProfessor();
        for(int i=0;i<count;i++){
           s[i]->display();
        }
        for(int i=0;i<count;i++){
            delete s[i];
            s[i]=nullptr;
        }
    }catch(const char*msg){
        cout<<msg<<endl;
    }
    return 0;
}
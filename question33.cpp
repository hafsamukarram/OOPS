// Question 2
// University Department Management System
// A university needs software to manage department heads and their assigned courses. 
//Each senior faculty member is associated with one department.
// Requirements
// Create base class Faculty
// Derive class SeniorFaculty
// Create separate class Department
// Demonstrate Has-a Relationship
// Additional Requirements:
// Use a static member to count total senior faculty
// Overload function assignLab() using:
// Lab Name only
// Lab Name and Lab Number
// Use this pointer
// Store records using an array of pointers
// Constraints:
// Maximum faculty: 10
// Department name cannot be empty
// Sample Output:
// Faculty Assigned Successfully
// Total Senior Faculty: 3


#include<iostream>
#include<string>
using namespace std;
 
class Department{
    protected:
    int deptCode;
    string deptName;
    public:
    Department():deptCode(0),deptName(""){}
    Department(int code,string dname){
        deptCode=code;
        if(dname.empty()){
            throw "Department name cannot be empty";
        }
        deptName=dname;
    }
    ~Department(){}

};
class Faculty{
    protected:
    int facultyId;
    string facultyName;
    public:
    Faculty():facultyId(0),facultyName(""){}
    Faculty(int id,string fname):facultyId(id),facultyName(fname){}
    ~Faculty(){}
};
class SeniorFaculty:public Faculty{
    protected:
    string labName;
    int labNumber;
    int yearOfExperience;
    Department department;
    static int totalSeniorFaculty;
    public:
    SeniorFaculty():Faculty(),yearOfExperience(0),department(){totalSeniorFaculty++;}
    SeniorFaculty(int id,string fname,int exp,Department dept)
    :Faculty(id,fname),yearOfExperience(exp),department(dept){
        totalSeniorFaculty++;
    }
    void assignLab(string labName){
        this->labName=labName;
        this->labNumber=0;
        cout<<"Faculty assigned successfully"<<endl;
    }
    void assignLab(string labName,int labNumber){
        this->labName=labName;
        this->labNumber=labNumber;
        cout<<"Faculty assigned successfully"<<endl;
    }
    static void displayTotalSeniorFaculty(){
        cout<<"Total senior faculty:"<<totalSeniorFaculty<<endl;
    }
    ~SeniorFaculty(){}
};
int SeniorFaculty::totalSeniorFaculty;
int main(){
    const int size=10;
    SeniorFaculty *s[size];
    try{
        Department d1(102,"computer science");
        Department d2(103,"Engineering");
        s[0]=new SeniorFaculty(1,"hafsa mukarram",7,d1);
        s[0]->assignLab("Computer lab");
        s[1]=new SeniorFaculty(2,"amna mukarram",10,d2);
        s[1]->assignLab("physics Lab",104);
        SeniorFaculty::displayTotalSeniorFaculty();

    }catch(const char*msg){
        cout<<msg<<endl;
    }
    return 0;
}
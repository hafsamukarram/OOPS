// Question 3
// Online Exam Management System
// An educational institute wants software to manage different exam types and calculate results.
// Requirements
// Create an abstract class Exam containing:
// Exam ID
// Student Name
// Total Marks
// Declare a pure virtual function:
// cppvirtual void calculateResult() = 0;
// Derive the following classes:
// MCQExam
// WrittenExam
// PracticalExam
// Additional Requirements:
// Implement runtime polymorphism using base class pointers
// Overload the + operator to add marks of two students
// Create a friend function to display exam details
// Store exam records in a file
// Handle exceptions for:
// Invalid marks (less than zero or greater than 100)
// File opening error
// Sample Output:
// Result Calculated Successfully
// Total Marks: 85
// Record Saved Successfully
#include<iostream>
#include<string>
#include<fstream>
#include<sstream>
using namespace std;
class Exam{
    protected:
    int studentId;
    string studentName;
    int totalMarks;
    public:
    Exam():studentId(0),studentName(""),totalMarks(0){}
    Exam(int id,string name,int marks){
        if(marks<0||marks>100){
            throw "Marks must be greater than 0 and less than 100";
        }
        studentId=id;
        studentName=name;
        totalMarks=marks;
    }
    int getMarks(){return totalMarks;}
    virtual void calculateResult()=0;
    virtual string examType()=0;
    Exam& operator+(Exam &e){
        this->totalMarks+=e.totalMarks;
        return *this;
    }
    string toRecord(){
        return examType()+'|'+to_string(studentId)+'|'+studentName+'|'+to_string(totalMarks);
    }
    friend void displayExamDetails(Exam &e);
    ~Exam(){}
};
void displayExamDetails(Exam &e){
    cout<<"========Exam Details========"<<endl;
    cout<<"Exam type:"<<e.examType()<<endl;
    cout<<"Student id:"<<e.studentId<<endl;
    cout<<"Student name:"<<e.studentName<<endl;
    cout<<"Total marks:"<<e.totalMarks<<endl;
    cout<<"============================="<<endl;

}
class MCQsExam:public Exam{
    protected:
    int noOfMCQs;
    public:
    MCQsExam():Exam(),noOfMCQs(0){}
    MCQsExam(int id,string name,int marks,int mcqs):Exam(id,name,marks),noOfMCQs(mcqs){}
    void calculateResult(){
        cout<<"Result calculated successfully"<<endl;
        cout<<"Total marks:"<<totalMarks<<endl;
    }
    string examType(){
        return "MCQs Exam";
    }
    ~MCQsExam(){}
};
class WrittenExam:public Exam{
    protected:
    int wordLength;
    public:
    WrittenExam():Exam(),wordLength(0){}
    WrittenExam(int id,string name,int marks,int length):Exam(id,name,marks),wordLength(length){}
    void calculateResult(){
        cout<<"Result calculated successfully"<<endl;
        cout<<"Total marks:"<<totalMarks<<endl;
    }
    string examType(){
        return "Written Exam";
    }
    ~WrittenExam(){}
};
class PracticalExam:public Exam{
    protected:
    int vivaMarks;
    public:
    PracticalExam():Exam(),vivaMarks(0){}
    PracticalExam(int id,string name,int marks,int viva):Exam(id,name,marks),vivaMarks(viva){}
    void calculateResult(){
        cout<<"Result calculated successfully"<<endl;
        cout<<"Total marks:"<<totalMarks<<endl;
    }
    string examType(){
        return "Practical Exam";
    }
    ~PracticalExam(){}
};
void saveRecord(Exam &e){
    ofstream file("ExamRecord.txt",ios::app);
    if(!file){
        throw "File does not exist";
    }
    file<<e.toRecord()<<endl;
    cout<<"Record added successfully"<<endl;
    file.close();
}
void getRecord(){
    ifstream file("ExamRecord.txt");
    if(!file){
        throw "File does not exist";
    }
    string line;
    cout<<"==========Exam record========="<<endl;
    while(getline(file,line)){
        stringstream ss(line);
        string type,id,name,marks;
        getline(ss,type,'|');
        getline(ss,id,'|');
        getline(ss,name,'|');
        getline(ss,marks,'|');
        cout<<"Exam type:"<<type<<endl;
        cout<<"Student id:"<<id<<endl;
        cout<<"Student name:"<<name<<endl;
        cout<<"Total marks:"<<marks<<endl;
        cout<<"-------------------------------"<<endl;
    }
    file.close();
}
int main(){
    Exam *e[3];
    try{
        e[0]=new MCQsExam(1,"hafsa mukarram",99,100);
        e[1]=new WrittenExam(2,"amna mukarram",88,500);
        e[2]=new PracticalExam(3,"nighat mukarram",65,15);
        for(int i=0;i<3;i++){
            e[i]->calculateResult();
            saveRecord(*e[i]);
        }
        *e[0]+*e[1];
        cout<<"combined marks:"<<e[0]->getMarks()<<endl;
        getRecord();
        for(int i=0;i<3;i++){
            delete e[i];
            e[i]=nullptr;
        }
    }catch (const char*msg){
        cout<<msg<<endl;
    }
    return 0;
}
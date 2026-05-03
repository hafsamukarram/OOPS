/*Q5: Create a school performance tracker. Design a base class Student with attributes for student name, subject count, and an array of marks (max 5 subjects). A derived class ScholarshipEvaluator manages up to 10 students and evaluates scholarship eligibility.
Include a GradePolicy class that determines a letter grade based on average marks. ScholarshipEvaluator should inherit from both Student and GradePolicy. Implement a virtual function displayReport() in Student, overridden in ScholarshipEvaluator to also show scholarship status.
Classes:
1.	Student — name (string), marks[5], subjectCount (int) 
o	calculateAverage() — returns average of marks
o	virtual displayReport() — displays name and average
2.	ScholarshipEvaluator — students[10], studentCount (int) 
o	addStudent(Student) — adds a student (max 10)
o	displayReport() (overridden) — shows all student reports with grade and scholarship status
o	findTopStudent() — returns student with highest average
3.	GradePolicy — minimumPassMarks (float), scholarshipThreshold (float) 
o	getLetterGrade(float avg) — returns A/B/C/F
o	isEligibleForScholarship(float avg) — returns true if avg ≥ threshold
Assumptions: Pass marks = 50, Scholarship threshold = 85
Sample Output:
Student Performance Report:
Name: Ayesha Tariq  | Average: 91.0 | Grade: A | Scholarship: Eligible
Name: Kamran Iqbal  | Average: 74.5 | Grade: B | Scholarship: Not Eligible
Name: Nida Hussain  | Average: 46.0 | Grade: F | Scholarship: Not Eligible

Top Student: Ayesha Tariq (Average: 91.0)
________________________________________
*/

#include<iostream>
#include<string>
using namespace std;

class student{
    public:
    string name;
    float marks[5];
    int subjectCount;
    student():name(""),subjectCount(5){}
    student(string n,float m[]):name(n),subjectCount(5){
        for(int i=0;i<5;i++){
            marks[i]=m[i];
        }       
    }
    float calculateAverage(){
        float total=0;
        for(int i=0;i<subjectCount;i++){
            total+=marks[i];
        }
        float average=total/subjectCount;
        return average;
    }
    virtual void displayReport(){
        cout<<"Name:"<<name<<"| Average:"<<calculateAverage()<<endl;
    }
};

class gradePolicy{
    public:
    float minimumPassMarks=50;
    float scholarshipThreshold=85;
    string getLetterGrade(float avg){
        if(avg>=90){
            return "A";
        }else if(avg>=80&&avg<90){
            return "B";
        }else if(avg<80&&avg>=70){
            return "C";
        }else{
            return "F";
        }
    }  
    string isEligibleForScholarship(float avg){
        if(avg>=scholarshipThreshold){
            return "Eligible";
        }else{
          return "Not eligible";
        }
    } 
};

class scholarshipEvaluator:public student,public gradePolicy{
    public:
    student students[10];
    int studentCount;
    scholarshipEvaluator():studentCount(0){}
    void addStudent(student s){
        if(studentCount<10){
            students[studentCount]=s;
            studentCount++;
        }
    }
    void topStudent(){
        float max=0;
        int index;
        for(int i=0;i<studentCount;i++){
            if(students[i].calculateAverage()>max){
                max=students[i].calculateAverage();
                index=i;
            }
        }
        cout<<"Top student:"<<students[index].name<<"(Average:"<<max<<")"<<endl;
    }
    void displayReport(){
        cout<<"Student performance report:"<<endl;
        for(int i=0;i<studentCount;i++){
            float avg=students[i].calculateAverage();
            cout<<"Name:"<<students[i].name<<"|Average:"<<students[i].calculateAverage()<<"|Grade:"<<getLetterGrade(avg)<<"|Scholarship:"<<isEligibleForScholarship(avg)<<endl;
        }
        topStudent();
    }
};

int main(){
   float m1[]={91,92,93,99,95};
   float m2[]={67,64,85,89,54};

   student s1("hafsa mukarram",m1);
   student s2("amna mukarram",m2);

   scholarshipEvaluator e1;
   e1.addStudent(s1);
   e1.addStudent(s2);
   e1.displayReport();
   return 0;
}
/*Q3: Build a school grade management system. 
The system manages teachers, classes assigned to each teacher, and students enrolled in each class.
Each teacher can manage up to 3 classes, and each class can have up to 5 students.
Classes:
1.	Teacher Class — teacherID (int), teacherName (string), classes[3], classCount (int) 
o	addClass(SchoolClass) — adds a class (max 3)
o	calculateAverageMark() — average mark across all students in all classes
o	displayTeacherInfo() — shows all classes, students, and overall average
2.	SchoolClass Class — className (string), students[5], studentCount (int) 
o	addStudent(Student) — adds a student (max 5)
o	calculateClassAverage() — returns average mark of class
3.	Student Class — studentName (string), mark (float)
Sample Output:
Teacher: Ms. Ayesha (ID: 101)
  Class: Math
    Ali Hassan - 85
    Sara Malik - 90
  Class: Science
    Omar Farooq - 78
    Hina Baig - 88
Overall Average Mark: 85.25
________________________________________
*/

#include<iostream>
#include<string>
using namespace std;

class student{
    public:
    string studentName;
    float mark;
    student():studentName(""),mark(0.0){}
    student(string n,float m):studentName(n),mark(m){}

};

class schoolClass{
    public:
    string className;
    student students[5];
    int studentCount;
    schoolClass():className(""),studentCount(0){}
    schoolClass(string cn):className(cn),studentCount(0){}
    void addStudent(student s){
        if(studentCount<5){
            students[studentCount]=s;
            studentCount++;
        }
    }
    float calculateClassAverage(){
        float total=0;
        for(int i=0;i<studentCount;i++){
            total+=students[i].mark;
        }
        return total/studentCount;
    }
};

class teacher{
    public:
    int teacherID;
    string teacherName;
    schoolClass sclass[3];
    int classCount;
    teacher():teacherID(0),teacherName(""),classCount(0){}
    teacher(int id,string sn):teacherID(id),teacherName(sn),classCount(0){}
    void addClass(schoolClass sc){
        if(classCount<3){
            sclass[classCount]=sc;
            classCount++;
        }
    }
    float calculateAverageMarks(){
        float totalC=0;
        for(int i=0;i<classCount;i++){
            totalC+=sclass[i].calculateClassAverage();
        }
        return totalC/classCount;
    }
    void displayTeacherInfo(){
        cout<<"Teacher:"<<teacherName<<"(ID:"<<teacherID<<")"<<endl;
        for(int i=0;i<classCount;i++){
            cout<<"Class:"<<sclass[i].className<<endl;\
            for(int j=0;j<sclass[i].studentCount;j++){
                cout<<sclass[i].students[j].studentName<<"-"<<sclass[i].students[j].mark<<endl;
            }
        }
        float totalAverage=calculateAverageMarks();
        cout<<"Overall Average:"<<totalAverage<<endl;
    }
};

int main(){
    student s1("Ali Hassan",85);
    student s2("Sara Malik",90);
    student s3("Omer Farooq",78);
    student s4("Hina Baig",88);

    schoolClass c1("maths");
    schoolClass c2("science");
    c1.addStudent(s1);
    c1.addStudent(s2);
    c2.addStudent(s3);
    c2.addStudent(s4);

    teacher t1(101,"Ms.Ayesha");
    t1.addClass(c1);
    t1.addClass(c2);
    t1.displayTeacherInfo();
    return 0;
}
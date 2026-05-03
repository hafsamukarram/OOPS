/*Q1: Design a university course registration system. Each course has a constant course code, course name, and number of students enrolled. The system should track shared statistics: total courses offered and total students enrolled across all courses.
Create a Course class with private data members and public functions. Include a parameterized constructor using an initializer list that updates shared statistics. Implement a function to display individual course details, a const member function to return enrolled student count, and a static function to display overall totals.
In main(), create an array of four courses, display their info in a loop, then show overall statistics.
Sample Output:
Course Details:
Code: CS101, Name: Intro to Programming, Students Enrolled: 45
Code: CS202, Name: Data Structures, Students Enrolled: 38
Code: CS303, Name: Algorithms, Students Enrolled: 30
Code: CS404, Name: OOP in C++, Students Enrolled: 52
Total Courses Offered: 4
Total Students Enrolled: 165
________________________________________
*/


#include<iostream>
#include<string>
using namespace std;

class course{
    private:
    const string courseCode;
    string courseName;
    int studentsEnrolled;
    public:
    static int totalCoursesOffered;
    static int totalStudentsEnrolled;
    course():courseCode(""),courseName(""),studentsEnrolled(0){}
    course(string c,string n,int s):courseCode(c),courseName(n),studentsEnrolled(s){
        totalCoursesOffered++;
        totalStudentsEnrolled+=studentsEnrolled;
    }
    int showStudentEnrolled() const{
        return studentsEnrolled;
    }

    static void overallTotal(){
        cout<<"Total courses offered:"<<totalCoursesOffered<<endl;
        cout<<"Total students enrolled:"<<totalStudentsEnrolled<<endl;
    }
    void display(){
        cout<<"Code:"<<courseCode<<",Name:"<<courseName<<",Students enrolled:"<<studentsEnrolled<<endl;
    }
};
 int course::totalCoursesOffered;
 int course::totalStudentsEnrolled;

 int main(){
    course *c[4];
    for(int i=0;i<4;i++){
        string p,q;
        int r;
        cout<<"Enter course code:"<<endl;
        cin.ignore();
        getline(cin,p);
        cout<<"Enter course name:"<<endl;
        cin.ignore();
        getline(cin,q);
        cout<<"Enter students enrolled:"<<endl;
        cin>>r;

        c[i]=new course(p,q,r);
    }
    for(int i=0;i<4;i++){
        c[i]->display();
    }
    course::overallTotal();
    return 0;
 }
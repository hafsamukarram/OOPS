/*Q1: You are asked to design a gym membership system. Each member has a
constant membership ID, name, and the number of training sessions attended. The
system should also track shared statistics: the total number of members registered
and the total number of sessions attended across all members.
Create a Member class with private data members and public functions. Include a
parameterized constructor to initialize all attributes using an initializer list and update
shared statistics. Implement a function to display individual member details, a const
member function to return the number of sessions attended, and a static function to
display total members and sessions.
In main(), create an array of three members with different details, display their
information in a loop, and finally show the overall statistics.
Sample Output:
Member Details:
ID: 201, Name: Sara Ali, Sessions Attended: 5
ID: 202, Name: Omar Shah, Sessions Attended: 3
ID: 203, Name: Aisha Khan, Sessions Attended: 4
Total Members Registered: 3
Total Sessions Attended: 12*/

#include <iostream>
#include <string>
using namespace std;

class member
{
private:
    const int memberID;
    string name;
    int sessionAttended;

public:
    static int totalMember;
    static int totalSessionAttended;
    member(int id, string n, int s) : memberID(id), name(n), sessionAttended(s)
    {
        totalSessionAttended = totalSessionAttended + sessionAttended;
        totalMember++;
    }
    void display()
    {
        cout << "ID: " << memberID << ", Name: " << name << ", session attended: " << sessionAttended << endl;
    }
    int noOfSessionAttended() const
    {
        return sessionAttended;
    }
    static void displayMember()
    {
        cout << "total members: " << totalMember << endl;
        cout << "total session attended: " << totalSessionAttended << endl;
    }
};
int member::totalMember;
int member::totalSessionAttended;

int main()
{
    member m1(201, "Sara Ali", 5);
    member m2(202, "Omer Shah", 3);
    member m3(203, "Aisha Khan", 4);
    m1.display();
    m2.display();
    m3.display();
    member::displayMember();
    return 0;
}

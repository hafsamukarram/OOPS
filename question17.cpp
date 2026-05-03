/*LLO #2 — OOP Fundamentals [Static members, const, initializer list]
Q2: Design an employee payroll system. Each employee has a constant employee ID, name, and monthly salary. The system tracks shared statistics: total employees hired and total salary expense per month.
Create an Employee class with private data members. Include a parameterized constructor with an initializer list that updates shared stats, and a destructor that decrements employee count and total salary when an employee leaves. Implement a function to display employee details, a const function to return salary, and a static function to show totals.
In main(), dynamically allocate four employees, display their info, remove one, then show updated statistics.
Sample Output:
Employee Details:
ID: E001, Name: Usman Ali, Salary: $3000
ID: E002, Name: Hina Baig, Salary: $4500
ID: E003, Name: Omar Shah, Salary: $2800
ID: E004, Name: Zara Malik, Salary: $5000

Employee E001 has left the company.

Total Employees: 3
Total Monthly Salary Expense: $12300
________________________________________
*/


#include<iostream>
#include<string>
using namespace std;
class employee{
    private:
    const string employeeID;
    string name;
    float salary;
    public:
    static int totalEmployee;
    static float totalSalary;
    employee(string id,string n,float s):employeeID(id),name(n),salary(s){
        totalEmployee++;
        totalSalary+=salary;
    }
    float showSalary() const{
        return salary;
    }
    static void total(){
        cout<<"Total Employees:"<<totalEmployee<<endl;
        cout<<"Total monthly salary expense:"<<totalSalary<<endl;
    }
    void display(){
        cout<<"ID:"<<employeeID<<",Name:"<<name<<",Salary:$"<<salary<<endl;
    }
    ~employee(){
        cout<<"Employee "<<employeeID<<" has left the country"<<endl;
        totalEmployee--;
    }
};
int employee::totalEmployee;
float employee::totalSalary;

int main(){
    employee *e1=new employee("E001","Usman Ali",3000);
    employee *e2=new employee("E002","Hina Baig",4500);
    employee *e3=new employee("E003","Omer Shah",2800);
    employee *e4=new employee("E004","Zara Malik",5000);
    e1->display();
    e2->display();
    e3->display();
    e4->display();
    delete e1;
    e1=nullptr;
    employee::total();

    return 0;
}
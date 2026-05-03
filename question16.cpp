/*Q1: Design a hospital patient management system. Each patient has a constant patient ID, name, and number of days admitted. The system should track shared statistics: total patients currently admitted and total days accumulated across all patients.
Create a Patient class with private data members. Include a parameterized constructor using an initializer list that updates shared statistics, and a destructor that decrements patient count when discharged. Implement a function to display patient details, a const member function to return days admitted, and a static function to display current totals.
In main(), dynamically allocate three patients, display their info, discharge one, then show updated statistics.
Sample Output:
Patient Details:
ID: P001, Name: Ahmed Khan, Days Admitted: 5
ID: P002, Name: Sara Noor, Days Admitted: 3
ID: P003, Name: Bilal Raza, Days Admitted: 7

Patient P001 has been discharged.

Total Patients Currently Admitted: 2
Total Days Accumulated: 10
*/

#include<iostream>
#include<string>
using namespace std;

class patient{
    private:
    const string patientID;
    string patientName;
    int daysAdmitted;
    public:
    static int totalPatients;
    static int totalDasyAccumulated;
    patient(string id,string n,int d):patientID(id),patientName(n),daysAdmitted(d){
        totalPatients++;
        totalDasyAccumulated+=daysAdmitted;
    }
    int daysAdmit() const{
        return daysAdmitted;
    }
    static void statistic(){
        cout<<"Total patients admitted:"<<totalPatients<<endl;
        cout<<"Total days accumulated:"<<totalDasyAccumulated<<endl;
    }
    ~patient(){
        cout<<"Patient "<<patientID<<" has been discharged"<<endl;
        totalPatients--;
    }
    void display(){
        cout<<"ID:"<<patientID<<",Name:"<<patientName<<",Days admitted:"<<daysAdmitted<<endl;
    }

};
int patient::totalDasyAccumulated;
int patient::totalPatients;

int main(){
    patient *p[3]={
        p[0]=new patient("P001","Ahmed Khan",5),
        p[1]=new patient("P002","Sara Noor",2),
        p[2]=new patient("P003","Bilal Raza",7)
    };
    for(int i=0;i<3;i++){
        p[i]->display();
    }
    delete p[0];
    p[0]=nullptr;
    patient::statistic();
    return 0;
}

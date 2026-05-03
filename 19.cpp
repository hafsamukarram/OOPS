#include <iostream>
#include <string>
using namespace std;
class Patient {
private:
    const int patientID;   
    string name;
public:
    Patient(int id, string n) : patientID(id), name(n) {}
void display()const {
        cout << "Patient ID: " << patientID << endl;
        cout << "Patient Name: " << name << endl;
        cout << "-------------------------" << endl;
    }
};
class Hospital {
private:
    Patient* patients[10];  
    static int totalPatients;
public:
    Hospital() {
        for(int i = 0; i < 10; i++) {
            patients[i] = nullptr;
        }
    }
    void addPatient(int id, string name) {
        if(totalPatients < 10) {
            patients[totalPatients] = new Patient(id, name);
            totalPatients++;
        } else {
            cout << "Hospital is full!" << endl;
        }
    }
    void displayPatients() const {
        for(int i = 0; i < totalPatients; i++) {
            patients[i]->display();
        }
    }
    static int getTotalPatients() {
        return totalPatients;
    }
};
int Hospital::totalPatients = 0;
int main() {
    Hospital h;
    h.addPatient(101, "Ali");
    h.addPatient(102, "Sara");
    h.addPatient(103, "Ahmed");
    cout << "\nPatient Details:\n";
    h.displayPatients();
    cout << "Total Patients: " << Hospital::getTotalPatients() << endl;
    return 0;
}

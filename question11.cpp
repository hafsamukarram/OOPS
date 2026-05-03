/*Q2: Design a parking lot management system. Each vehicle has a constant vehicle ID, owner name, and number of hours parked. The system tracks shared statistics: total vehicles currently parked and total hours accumulated.
Create a Vehicle class with private data members. Include a parameterized constructor using an initializer list that updates shared statistics, and a destructor that decrements the vehicle count when a vehicle leaves. Implement a function to display vehicle details, a const member function to return hours parked, and a static function to display current totals.
In main(), dynamically allocate three vehicles, display their info, delete one, then show updated statistics.
Sample Output:
Vehicle Details:
ID: V001, Owner: Ahmed Raza, Hours Parked: 3
ID: V002, Owner: Fatima Noor, Hours Parked: 5
ID: V003, Owner: Bilal Khan, Hours Parked: 2

Vehicle V001 has left the parking lot.

Total Vehicles Currently Parked: 2
Total Hours Accumulated: 7
________________________________________
*/

#include<iostream>
#include<string>
using namespace std;

class vehicle{
    private:
    const string vehicleID;
    string ownerName;
    int hoursParked;
    public:
    static int totalVehicles;
    static int totalHoursParked;
    vehicle(string id,string n,int h):vehicleID(id),ownerName(n),hoursParked(h){
        totalVehicles++;
        totalHoursParked+=hoursParked;
    }
    int numberHoursParked(){
        return hoursParked;
    }
    static void statistics(){
        cout<<"Total vehicles currenty parked:"<<totalVehicles<<endl;
        cout<<"Total hours accumulated:"<<totalHoursParked<<endl;
    }
    void display(){
        cout<<"ID:"<<vehicleID<<",Owner name:"<<ownerName<<",Hours parked:"<<hoursParked<<endl;
    }
    ~vehicle(){

        cout<<"vehicle"<<vehicleID<<"left parking lot"<<endl;
        totalVehicles--;
    }
};

int vehicle::totalVehicles;
int vehicle::totalHoursParked;

int main(){
    vehicle *v[3]={
        v[0]= new vehicle("V001","Hafsa Mukarram",5),
        v[1]=new vehicle("V002","amna mukarram",3),
        v[2]=new vehicle("V003","nigaht mukarram",2)
    };
    for(int i=0;i<3;i++){
        v[i]->display();
    }
    delete v[0];
    v[0]=nullptr;
    vehicle::statistics();
    return 0;
}
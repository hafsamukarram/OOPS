/*Q3: Smart Warehouse Logistics
Concepts: Multiple Inheritance, energy/cost calculations, finding maximums. 
Scenario: Create a program to manage warehouse machinery.
•	Base Class (Machine): Attributes for modelName, powerUsage (kW), and operatingHours. 
•	Base Class (TaxCredit): A function applyTaxIncentive(float totalCost) that reduces the electricity bill by a fixed percentage. 
•	Derived Class (WarehouseFloor): Inherits from both Machine and TaxCredit. 
Functionality for WarehouseFloor:
1.	Manage an array of up to 4 Machine objects. 
2.	Calculate total daily electricity cost (assume $0.20 per kWh). 
3.	Identify the most expensive machine to operate. 
4.	Display a summary including: individual machine stats, total cost before tax credit, and final cost after incentive. 
Sample Output:
Plaintext
Warehouse Floor Summary:
1. Forklift: 15kW, 8 hours
2. Conveyor: 10kW, 12 hours
Total Daily Cost: $48.00
Cost After Tax Credit (10%): $43.20
Highest Usage Machine: Forklift
*/



#include<iostream>
#include<string>
using namespace std;

class machine{
    public:
    string modelName;
    float powerUsage;
    float operatingHours;
    machine():modelName(""),powerUsage(0.0),operatingHours(0.0){}
    machine(string m,float p,float o):modelName(m),powerUsage(p),operatingHours(o){}
};

class TaxCredit{
    public:
    float taxPercentage;
    TaxCredit(float per):taxPercentage(per){}
    float applyTaxIncentive(float totalCost){
        return totalCost-(totalCost*(taxPercentage/100));
    }
};

class WarehouseFloor:public machine , public TaxCredit{
    public:
    machine machines[4];
    int machineCount;
    WarehouseFloor(float tax):TaxCredit(tax),machineCount(0){}
    void addmachine(machine m){
        if(machineCount<4){
            machines[machineCount]=m;
            machineCount++;
        }
    }
    float totalElectricityCost(){
        float total=0;
        for(int i=0;i<machineCount;i++){
            total+=(machines[i].powerUsage*machines[i].operatingHours);
        }
        return total;
    }
    void HighestUsageMachine(){
        int max=0;
        int index=0;
        for(int i=0;i<machineCount;i++){
            if(machines[i].powerUsage>max){
                max=machines[i].powerUsage;
                index=i;
            }
        }
        cout<<"Highest power usage:"<<machines[index].modelName<<",Power:"<<machines[index].powerUsage<<endl;
    }
    void display(){
        cout<<"Warehouse Floor Summary:"<<endl;
        for(int i=0;i<machineCount;i++){
            cout<<i+1<<"."<<machines[i].modelName<<":"<<machines[i].powerUsage<<"KW,"<<machines[i].operatingHours<<"hrs"<<endl;
        }
        float totalCost=0.20*totalElectricityCost();
        cout<<"Total Electricity Cost:"<<totalCost<<endl;
        float afterTax=applyTaxIncentive(totalCost);
        cout<<"cost after tax credit(10%):"<<afterTax<<endl;
        HighestUsageMachine();
    }

};

int main(){
    machine m1("Forklift",15,8);
    machine m2("Conveyor",10,12);

    WarehouseFloor w(10);
    w.addmachine(m1);
    w.addmachine(m2);
    w.display();
    return 0;
}
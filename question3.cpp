/*Q3: Create a home entertainment system management program. Create a base
class Device with attributes for the device name, power rating (watts), and daily
usage hours. A derived class EntertainmentRoom manages up to 5 devices,
calculating total daily energy consumption in kWh.
Include a Discount class to apply a percentage-based discount to the electricity
cost. EntertainmentRoom should inherit from Device and Discount, integrating
features to calculate total cost after discount. Implement displayEnergySummary()
to show device details, total energy usage, total cost before and after discount, and
the device consuming the most energy.
1. Device Class:
o name (string): Device name (e.g., &quot;TV&quot;).
o power (float): Power rating in watts.
o hours (float): Daily usage in hours.
2. EntertainmentRoom Class:
o deviceCount (int): Number of devices added (max 5).
o Member Functions:

 addDevice(Device): Adds a device (max 5).
 calculateTotalEnergy(): Total energy consumption in kWh.
 findHighestEnergyDevice(): Returns device consuming most energy.
 displayEnergySummary(): Displays all device details, total energy,
total cost before/after discount, and highest-consuming device.

3. Discount Class:
o discountPercentage (float): Discount on electricity cost.
o Member Function:
 applyDiscount(float totalCost): Returns cost after discount.

Assumptions:
 Electricity cost per kWh = $0.15
Sample Output:
Entertainment Room Devices:
TV: 100W, 6 hours/day
Gaming Console: 200W, 4 hours/day
Sound System: 150W, 5 hours/day
Total Energy Consumption: 4.3 kWh
Total Cost before discount: $0.65
Total Cost after discount: $0.55
Highest Energy Consuming Device: Gaming Console (200W, 4 hours/day)*/


#include<iostream>
#include<string>
using namespace std;

class device{
    public:
    string name;
    float power;
    float hours;
    device():name(""),power(0.0),hours(0.0){}
    device(string n,float p,float h):name(n),power(p),hours(h){}
};

class discount{
    public:
    float discountPercentage;
    discount():discountPercentage(0.0){}
    discount(float per):discountPercentage(per){}
    float applyDiscount(float totalCost){
        return totalCost-(totalCost*(discountPercentage/100));
    }
};

class entertainmentRoom:public device,public discount{
    public:
    device dev[5];
    int deviceCount;
     entertainmentRoom(float dis):discount(dis),deviceCount(0){}
    void adddevice(device d){
        if(deviceCount <5){
            dev[deviceCount]=d;
            deviceCount++;
        }else{
            cout<<"enough devices are connected"<<endl;
        }
    }
    float calculateTotalEnergy(){
        float total=0;
        for(int i=0;i<deviceCount;i++){
            total+=(dev[i].power*dev[i].hours)/1000.0;
        }
        return total;
    }
    void highestEnergyDevice(){
        int index=0;
        int max=0;
        for(int i=0;i<deviceCount;i++){
            if(dev[i].power>max){
                max=dev[i].power;
                index=i;
            }
        }
        cout<<"Highest energy device: "<<dev[index].name<<endl;
    }
    void EnergySummary(){
        cout<<"Entertainment room devices:"<<endl;
        for(int i=0;i<deviceCount;i++){
            cout<<"device:"<<dev[i].name<<", power:"<<dev[i].power<<"W, hours:"<<dev[i].hours<<"hrs"<<endl;
        }
        float totalEnergy=0;
        for(int i=0;i<deviceCount;i++){
            totalEnergy+=dev[i].power;
        }
        cout<<"Total energy:"<<totalEnergy<<endl;
        float totalKWH=calculateTotalEnergy();
        float totalcost=totalKWH*0.15;
        float afterdiscount=applyDiscount(totalcost);
        cout<<"Totalcost:"<<totalcost<<endl;
        cout<<"Total after discount:"<<afterdiscount;
        
    }
};
int main(){
    device d1("TV",100,6);
    device d2("Gaming console",200,4);
    device d3("Sound system",150,5);

    entertainmentRoom e(15.38);
    e.adddevice(d1);
    e.adddevice(d2);
    e.adddevice(d3);
    e.calculateTotalEnergy();
    e.highestEnergyDevice();
    e.EnergySummary();
    return 0;
}
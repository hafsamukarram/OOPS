/*Q5: Smart Home Device Management
Concepts: Object relationships (Composition/Aggregation) and nested object arrays.
Scenario: Develop a system to manage a SmartHome consisting of multiple Rooms, where each room contains several Devices.
Classes:
1.	Device Class: Attributes for deviceName and powerConsumption. 
2.	Room Class: * Attributes: roomName, an array of Device objects (max 3), and deviceCount. 
o	Member Functions: addDevice(Device) and calculateRoomPower(). 
3.	SmartHome Class: * Attributes: homeOwner, an array of Room objects (max 2), and roomCount. 
o	Member Functions: addRoom(Room) and displayHomeReport() which shows all rooms, their devices, and the total home power usage. 
*/

#include<iostream>
#include<string>
using namespace std;

class device{
    public:
    string deviceName;
    float powerConsumption;
    device():deviceName(""),powerConsumption(0.0){}
    device(string n,float p):deviceName(n),powerConsumption(p){}
};

class Room{
    public:
    string roomName;
    device devices[3];
    int deviceCount;
    Room():roomName(""),deviceCount(0){}
    Room(string rn):roomName(rn),deviceCount(0){}
    void addDevice(device d){
        if(deviceCount<3){
            devices[deviceCount]=d;
            deviceCount++;
        }
    }
    float calculateRoomPower(){
        float total=0;
        for(int i=0;i<deviceCount;i++){
            total+=devices[i].powerConsumption;
        }
        return total;
    }
};

class smartHome{
    public:
    string homeOwner;
    Room rooms[2];
    int roomCount;
    smartHome(string h):homeOwner(h),roomCount(0){}
    void addRoom(Room r){
        if(roomCount<2){
            rooms[roomCount]=r;
            roomCount++;
        }
    }
    void displayHomeReport(){
        cout<<"Home Report:"<<endl;
        cout<<"Homeowner: "<<homeOwner<<endl;
        for(int i=0;i<roomCount;i++){
            cout<<"Room name:"<<rooms[i].roomName<<endl;
            for(int j=0;j<rooms[i].deviceCount;j++){
                cout<<"Device:"<<rooms[i].devices[j].deviceName<<",Power:"<<rooms[i].devices[j].powerConsumption<<endl;
            }
        }
         float totalpower=0;
        for(int i=0;i<roomCount;i++){
            totalpower+=rooms[i].calculateRoomPower();
        }
        cout<<"Total room power:"<<totalpower<<endl;
    }
};

int main(){
    device d1("Phone",34.67);
    device d2("TV",245.78);
    device d3("AC",780.88);
    device d4("Tablet",445.9);

    Room r1("Master bedroom");
    Room r2("single bedroom");
    r1.addDevice(d1);
    r1.addDevice(d3);
    r2.addDevice(d2);
    r2.addDevice(d4);

    smartHome h("Hafsa Mukarram");
    h.addRoom(r1);
    h.addRoom(r2);
    h.displayHomeReport();
    
    return 0;
}
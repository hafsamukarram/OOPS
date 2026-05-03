/*Q4: Develop a hotel room booking system. 
The system manages floors, rooms on each floor, and bookings made for each room. 
Each floor can have up to 4 rooms, and each room can have up to 3 bookings.
Classes:
1.	Floor Class — floorNumber (int), rooms[4], roomCount (int) 
o	addRoom(Room) — adds a room (max 4)
o	calculateFloorRevenue() — total revenue from all rooms
o	displayFloorInfo() — shows all rooms and total revenue
2.	Room Class — roomNumber (int), roomType (string) (e.g., "Single", "Double"), bookings[3], bookingCount (int) 
o	addBooking(Booking) — adds a booking (max 3)
o	calculateRoomRevenue() — total from all bookings
3.	Booking Class — guestName (string), nights (int), pricePerNight (float) 
o	Note: booking cost = nights × pricePerNight
Sample Output:
Floor 1:
  Room 101 (Single):
    Guest: Ali Khan | Nights: 2 | Cost: $100.0
    Guest: Sara Noor | Nights: 3 | Cost: $150.0
  Room 102 (Double):
    Guest: Omar Raza | Nights: 1 | Cost: $80.0
Total Floor Revenue: $330.0
________________________________________
*/

#include<iostream>
#include<string>
using namespace std;

class booking{
    public:
    string guestName;
    int nights;
    float pricePerDay;
    float bookingCost;
    booking():guestName(""),nights(0),pricePerDay(0.0),bookingCost(0.0){}
    booking(string gn,int n,float p):guestName(gn),nights(n),pricePerDay(p),bookingCost(n*p){}
};

class room{
    public:
    int roomNumber;
    string roomType;
    booking bookings[3];
    int bookingCount;
    room():roomNumber(0),roomType(""),bookingCount(0){}
    room(int rn,string rt):roomNumber(rn),roomType(rt),bookingCount(0){}
    void addBooking(booking b){
        if(bookingCount<3){
            bookings[bookingCount]=b;
            bookingCount++;
        }
    }
    float calculateRoomRevenue(){
        float total=0;
        for(int i=0;i<bookingCount;i++){
            total+=bookings[i].bookingCost;
        }
        return total;
    }
};

class Floor{
    public:
    int floorNumber;
    room rooms[4];
    int roomCount;
    Floor():floorNumber(0),roomCount(0){}
    Floor(int fn):floorNumber(fn),roomCount(0){}
    void addRoom(room r){
        if(roomCount<4){
            rooms[roomCount]=r;
            roomCount++;
        }
    }
    float calculateFloorRevenue(){
        float totalF=0;
        for(int i=0;i<roomCount;i++){
            totalF+=rooms[i].calculateRoomRevenue();
        }
        return totalF;
    }
    void displayFloorInfo(){
        cout<<"Floor "<<floorNumber<<endl;
        for(int i=0;i<roomCount;i++){
            cout<<"Room "<<rooms[i].roomNumber<<"("<<rooms[i].roomType<<")"<<endl;
            for(int j=0;j<rooms[i].bookingCount;j++){
                cout<<"Guest:"<<rooms[i].bookings[j].guestName<<"|Nights:"<<rooms[i].bookings[j].nights<<"|Cost:"<<rooms[i].bookings[j].bookingCost<<endl;
            }
        }
        float totalCost=calculateFloorRevenue();
        cout<<"Total floor revenue:"<<totalCost<<endl;
    }
};

int main(){
    booking b1("Ali Khan",2,50.0);
    booking b2("Sara Noor",3,50);
    booking b3("Omar Raza",1,80);

    room r1(101,"single");
    room r2(102,"double");
    r1.addBooking(b1);
    r1.addBooking(b2);
    r2.addBooking(b3);
    
    Floor f(1);
    f.addRoom(r1);
    f.addRoom(r2);
    f.displayFloorInfo();
     return 0;
}
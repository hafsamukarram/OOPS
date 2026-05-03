/*Q3: Build an airline flight booking system. The system manages flights, bookings assigned to each flight, and passengers in each booking. Each flight can have up to 5 bookings, and each booking can include up to 4 passengers.
Classes:
1.	Flight Class — flightNumber (string), bookings[5], bookingCount (int) 
o	addBooking(Booking) — adds a booking (max 5)
o	calculateTotalRevenue() — returns total ticket revenue
o	displayFlightInfo() — shows all bookings and total revenue
2.	Booking Class — bookingID (int), passengers[4], passengerCount (int) 
o	addPassenger(Passenger) — adds a passenger (max 4)
o	calculateBookingTotal() — returns sum of all ticket prices
3.	Passenger Class — passengerName (string), ticketPrice (float)
In main(), create two flights with different bookings and passengers, display all details, and show total revenue per flight.
Sample Output:
Flight PK301 Bookings:
  Booking B01:
    Ali Hassan - $250.0
    Sara Malik - $250.0
  Booking B02:
    Omar Farooq - $300.0
Total Revenue for Flight PK301: $800.0

Flight PK402 Bookings:
  Booking B03:
    Hina Baig - $180.0
Total Revenue for Flight PK402: $180.0
*/


#include<iostream>
#include<string>
using namespace std;

class passenger{
    public:
    string passengerName;
    float ticketPrice;
    passenger():passengerName(""),ticketPrice(0.0){}
    passenger(string n,float p):passengerName(n),ticketPrice(p){}
};

class booking{
    public:
    string bookingID;
    passenger passengers[4];
    int passengerCount;
    booking():bookingID(""),passengerCount(0){}
    booking(string id):bookingID(id),passengerCount(0){}
    void addPassenger(passenger psgr){
        if(passengerCount<4){
            passengers[passengerCount]=psgr;
            passengerCount++;
        }
    }
    float calculateBookingTotal(){
        float total=0;
        for(int i=0;i<passengerCount;i++){
            total+=passengers[i].ticketPrice;
        }
        return total;
    }
};

class flight{
    public:
    string flightNumber;
    booking bookings[5];
    int bookingCount;
    flight():flightNumber(""),bookingCount(0){}
    flight(string f):flightNumber(f),bookingCount(0){}
    void addBooking(booking b){
        if(bookingCount<5){
            bookings[bookingCount]=b;
            bookingCount++;
        }
    }
    float calculateTotalRevenue(){
        float totalR=0;
        for(int i=0;i<bookingCount;i++){
            totalR+=bookings[i].calculateBookingTotal();
        }
        return totalR;
    }
    void display(){
        cout<<"Flight "<<flightNumber<<" bookings:"<<endl;
        for(int i=0;i<bookingCount;i++){
            cout<<"Booking "<<bookings[i].bookingID<<":"<<endl;
            for(int j=0;j<bookings[i].passengerCount;j++){
                cout<<bookings[i].passengers[j].passengerName<<"- $"<<bookings[i].passengers[j].ticketPrice<<endl;
            }
        }
        float totalRevenue=calculateTotalRevenue();
        cout<<"Total revenue for flight "<<flightNumber<<":"<<totalRevenue<<endl;
    }
};

int main(){
    passenger p1("Ali Hassan",250.0);
    passenger p2("Sara Malik",250.0);
    passenger p3("Omer Farooq",300.0);
    passenger p4("Hina Baig",180.0);

    booking b1("B01");
    booking b2("B02");
    booking b3("B03");
    b1.addPassenger(p1);
    b1.addPassenger(p2);
    b2.addPassenger(p3);
    b3.addPassenger(p4);

    flight f1("PK401");
    flight f2("PK402");
    f1.addBooking(b1);
    f1.addBooking(b2);
    f2.addBooking(b3);
    f1.display();
    f2.display();
    return 0;
}
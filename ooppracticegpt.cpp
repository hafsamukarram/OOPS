//example by miss
#include <iostream>
#include <string>

using namespace std;

class Member {
private:
    const int membershipID;
    string name;
    int sessionsAttended;

    static int totalMembers;
    static int totalSessions;

public:
    Member(int id, string n, int sessions) 
        : membershipID(id), name(n), sessionsAttended(sessions) {
        totalMembers++;
        totalSessions += sessionsAttended;
    }

    void displayDetails() {
        cout << "ID: " << membershipID << ", Name: " << name 
             << ", Sessions Attended: " << sessionsAttended << endl;
    }

    int getSessions() const {
        return sessionsAttended;
    }

    static void displayStats() {
        cout << "\nTotal Members Registered: " << totalMembers << endl;
        cout << "Total Sessions Attended: " << totalSessions << endl;
    }
};

int Member::totalMembers = 0;
int Member::totalSessions = 0;

int main() {
    Member members[3] = {
        Member(201, "Sara Ali", 5),
        Member(202, "Omar Shah", 3),
        Member(203, "Aisha Khan", 4)
    };

    cout << "Member Details:" << endl;
    for (int i = 0; i < 3; i++) {
        members[i].displayDetails();
    }

    Member::displayStats();

    return 0;
}

#include <iostream>
#include <string>

using namespace std;

class MenuItem {
public:
    string name;
    float price;

    MenuItem() : name(""), price(0.0) {}
    MenuItem(string n, float p) : name(n), price(p) {}
};

class Order {
public:
    int orderID;
    MenuItem items[3];
    int itemCount;

    Order() : orderID(0), itemCount(0) {}
    Order(int id) : orderID(id), itemCount(0) {}

    void addItem(MenuItem item) {
        if (itemCount < 3) {
            items[itemCount] = item;
            itemCount++;
        }
    }

    float calculateOrderTotal() {
        float total = 0;
        for (int i = 0; i < itemCount; i++) {
            total += items[i].price;
        }
        return total;
    }
};

class Table {
public:
    int tableNumber;
    Order orders[4];
    int orderCount;

    Table(int num) : tableNumber(num), orderCount(0) {}

    void addOrder(Order ord) {
        if (orderCount < 4) {
            orders[orderCount] = ord;
            orderCount++;
        }
    }

    float calculateTotalBill() {
        float total = 0;
        for (int i = 0; i < orderCount; i++) {
            total += orders[i].calculateOrderTotal();
        }
        return total;
    }

    void displayTableInfo() {
        cout << "Table " << tableNumber << " Orders:" << endl;
        for (int i = 0; i < orderCount; i++) {
            cout << "Order " << orders[i].orderID << ":" << endl;
            for (int j = 0; j < orders[i].itemCount; j++) {
                cout << orders[i].items[j].name << " - $" << orders[i].items[j].price << endl;
            }
        }
        cout << "Total Bill for Table " << tableNumber << ": $" << calculateTotalBill() << endl;
    }
};

int main() {
    MenuItem m1("Burger", 12.5);
    MenuItem m2("Fries", 4.0);
    MenuItem m3("Pizza", 18.0);

    Order o1(101);
    o1.addItem(m1);
    o1.addItem(m2);

    Order o2(102);
    o2.addItem(m3);

    Table t1(1);
    t1.addOrder(o1);
    t1.addOrder(o2);

    t1.displayTableInfo();

    return 0;
}

#include <iostream>
#include <string>

using namespace std;

class Device {
public:
    string name;
    float power;
    float hours;

    Device() : name(""), power(0), hours(0) {}
    Device(string n, float p, float h) : name(n), power(p), hours(h) {}
};

class Discount {
public:
    float discountPercentage;

    Discount(float d = 0) : discountPercentage(d) {}

    float applyDiscount(float totalCost) {
        return totalCost - (totalCost * (discountPercentage / 100));
    }
};

class EntertainmentRoom : public Device, public Discount {
public:
    Device devices[5];
    int deviceCount;

    EntertainmentRoom(float disc) : Discount(disc), deviceCount(0) {}

    void addDevice(Device d) {
        if (deviceCount < 5) {
            devices[deviceCount] = d;
            deviceCount++;
        }
    }

    float calculateTotalEnergy() {
        float total = 0;
        for (int i = 0; i < deviceCount; i++) {
            total += (devices[i].power * devices[i].hours) / 1000.0;
        }
        return total;
    }

    Device findHighestEnergyDevice() {
        int index = 0;
        float maxEnergy = 0;
        for (int i = 0; i < deviceCount; i++) {
            float energy = (devices[i].power * devices[i].hours);
            if (energy > maxEnergy) {
                maxEnergy = energy;
                index = i;
            }
        }
        return devices[index];
    }

    void displayEnergySummary() {
        float energyKWh = calculateTotalEnergy();
        float costBefore = energyKWh * 0.15;
        float costAfter = applyDiscount(costBefore);
        Device highest = findHighestEnergyDevice();

        cout << "Entertainment Room Devices:" << endl;
        for (int i = 0; i < deviceCount; i++) {
            cout << devices[i].name << ": " << devices[i].power << "W, " << devices[i].hours << " hours/day" << endl;
        }

        cout << "Total Energy Consumption: " << energyKWh << " kWh" << endl;
        cout << "Total Cost before discount: $" << costBefore << endl;
        cout << "Total Cost after discount: $" << costAfter << endl;
        cout << "Highest Energy Consuming Device: " << highest.name << " (" << highest.power << "W, " << highest.hours << " hours/day)" << endl;
    }
};

int main() {
    EntertainmentRoom room(15.38); // Approx 15% discount to match sample logic

    room.addDevice(Device("TV", 100, 6));
    room.addDevice(Device("Gaming Console", 200, 4));
    room.addDevice(Device("Sound System", 150, 5));

    room.displayEnergySummary();

    return 0;
}
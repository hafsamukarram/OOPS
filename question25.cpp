#include <iostream>
using namespace std;

class Time {
    int h, m, s;

public:
    // Constructor
    Time(int hr = 0, int min = 0, int sec = 0) : h(hr), m(min), s(sec) {}

    void printTime() {
        cout << (h < 10 ? "0" : "") << h << ":" 
             << (m < 10 ? "0" : "") << m << ":" 
             << (s < 10 ? "0" : "") << s << endl;
    }

    // Overloading + operator
    Time operator+(const Time& t) {
        Time temp;
        temp.s = s + t.s;
        temp.m = m + t.m + (temp.s / 60);
        temp.s %= 60;

        temp.h = h + t.h + (temp.m / 60);
        temp.m %= 60;
        temp.h %= 24; // 24-hour clock wrap-around

        return temp;
    }

    // Overloading < operator
    bool operator<(const Time& t) {
        if (h != t.h) return h < t.h;
        if (m != t.m) return m < t.m;
        return s < t.s;
    }
};

int main() {
    Time t1(20, 45, 30), t2(15, 20, 40);

    cout << "Time 1: "; t1.printTime();
    cout << "Time 2: "; t2.printTime();

    Time t3 = t1 + t2;
    cout << "Sum: "; t3.printTime();

    if (t1 < t2) cout << "Time 1 is earlier than Time 2";
    else cout << "Time 1 is not earlier";

    return 0;
}
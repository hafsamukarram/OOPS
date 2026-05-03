/*Q4: Airline Reservation System
Concepts: Static members, constant attributes, and shared data tracking.
Scenario: Design a Passenger class for an airline.
•	Each passenger has a constant Passport Number, a name, and the weight of their luggage.
•	The system must track shared statistics: the total number of passengers checked in and the total weight of luggage across all passengers.
Requirements:
1.	Private Data Members: passportNo (const int), name (string), luggageWeight (float). 
2.	Static Members: totalPassengers and totalWeight. 
3.	Member Functions:
o	A parameterized constructor using an initializer list to set the constant ID and update static totals. 
o	A const function to return the luggage weight of a specific passenger. 
o	A static function to display the global flight statistics. 
4.	In Main: Create an array of 3 passengers, display their details in a loop, and show the final totals. 
*/

#include<iostream>
#include<string>
using namespace std;

class Passenger{
    private:
    const int passportNumber;
    string name;
    int luggageWeight;
    public:
    static int totalPassenger;
    static int totalLuggageWeight;
    Passenger():passportNumber(){}
    Passenger(int num,string n,int w):passportNumber(num),name(n),luggageWeight(w){
        totalPassenger++;
        totalLuggageWeight+=luggageWeight;
    }
    int individualLuggageWeight() const{
        return luggageWeight;
    }
    static void globalFlightStatistic(){
        cout<<"Global flight statistic:"<<endl;
        cout<<"Total passenger:"<<totalPassenger<<endl;
        cout<<"Total luggage weight:"<<totalLuggageWeight;
    }
    void display(){
        cout<<"Passport number:"<<passportNumber<<endl;
        cout<<"Name:"<<name<<endl;
        cout<<"Luggage weight:"<<luggageWeight<<endl;
    }
};
int Passenger::totalPassenger;
int Passenger::totalLuggageWeight;

int main(){
    Passenger *p[3];
    for(int i=0;i<3;i++){
        int n,r;
        string q;
        cout<<"enter passport number:"<<endl;
        cin>>n;
        cin.ignore();
        cout<<"enter name:"<<endl; 
        getline(cin,q);
        cout<<"enter luggage weight:"<<endl;
        cin>>r;

        p[i]=new Passenger(n,q,r);
    }
    for(int i=0;i<3;i++){
        p[i]->display();
    }
    Passenger::globalFlightStatistic();
    return 0;
}
/*Q1: Professional Sports Tournament Tracker
Concepts: Static members, constant attributes, parameterized constructors with initializer lists. 
Scenario: Design a Player class for a sports tournament.
•	Each player has a constant player ID, a name, and the number of goals scored. 
•	The system must track shared statistics: the total number of players registered and the total goals scored across the entire tournament. 
Requirements:
1.	Private Data Members: id (const), name, goals. 
2.	Shared Statistics: totalPlayers (static), totalGoals (static). 
3.	Functions: * A parameterized constructor using an initializer list to set attributes and increment global stats. 
o	A const member function to return the goals scored by an individual. 
o	A static function to display the tournament's overall standings (total players and goals). 
Sample Output:
Plaintext
Player: Ahmed, ID: 10, Goals: 2
Player: Zain, ID: 11, Goals: 3
--- Tournament Stats ---
Total Players: 2
Overall Goals Scored: 5

*/

#include<iostream>
#include<string>
using namespace std;

class player{
    private:
    const int playerID;
    string name;
    int goalsScored;
    public:
    static int totalPlayer;
    static int totalGoalsScored;
    player(int id,string n,int g):playerID(id),name(n),goalsScored(g){
        totalPlayer++;
        totalGoalsScored+=goalsScored;
    }
    int individualGoalScored() const{
        return goalsScored;
    }
    static void standings(){
        cout<<"Tournaments overall standings"<<endl;
        cout<<"Total players:"<<totalPlayer<<endl;
        cout<<"Total goals scored:"<<totalGoalsScored<<endl;
    }
    void display(){
        cout<<"Player id:"<<playerID<<endl;
        cout<<"Player name:"<<name<<endl;
        cout<<"goals scored:"<<goalsScored<<endl;
        cout<<"-----------------------"<<endl;
    }
};

int player::totalPlayer;
int player::totalGoalsScored;
int main(){
    player p1(10,"Ahmed",2);
    player p2(11,"Zain",3);
    p1.display();
    p2.display();
    player::standings();
    return 0;
}
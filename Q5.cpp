// 5. Create a FootballPlayer class to manage superstar footballers, with attributes like
// playerName, position, and goalCount—because every player deserves a legendary
// profile. Implement a default constructor that sets values like "Unknown Player,"
// "Benchwarmer," and 0 goals. Add a parameterized constructor for customizing football
// icons and a copy constructor for cloning players (because every team could use two
// Messis). Include a constructor with default arguments, where only playerName is
// required, while position defaults to "Midfielder" and goalCount defaults to 10 (just to
// flex a little). Test the class by creating footballers, boosting their goal counts, and
// displaying their profiles like they’re about to win the Ballon d’Or!
#include <iostream>
#include <vector>
using namespace std;
class FootballPlayer{
private:
    string playerName;
    string position;
    int goalCount;
public:
    FootballPlayer(){
        playerName = "Unknown";
        position = "Benchwarmer";
        goalCount = 0;
    }

    FootballPlayer(string name, string pos = "Midfielder", int count = 10){
        playerName = name;
        position = pos;
        goalCount = count;
    }
    FootballPlayer(const FootballPlayer& other){
        playerName = other.playerName;
        position = other.position;
        goalCount = other.goalCount;
    }
    void display(){
        cout << "The name of the player is " << playerName << endl;
        cout << "The position of the player is " << position << endl;
        cout << "Number of goals scored by " << playerName << " is " << goalCount << endl;
        return;
    }
};
int main() {
    FootballPlayer P1("Ayan","Striker",3);
    P1.display();
    FootballPlayer P2(P1);
    P2.display();

    

    return 0;
}
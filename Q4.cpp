// 4. Create a CricketPlayer class to represent the superstars (or struggling rookies) of the
// Pakistan cricket team, with attributes like name, jerseyNumber, and battingAverage—
// because every player needs something to brag about on Instagram. Use a parameterized
// constructor with the this keyword to avoid variable confusion, or worse, run-outs. Add
// a method improveAverage(runs) that magically boosts the batting average and returns
// the object for method chaining—because why stop at one record when you can break
// several? Create displayPlayerStats() to proudly show off the player’s details, complete
// with virtual commentary like, “This batting average is more consistent than Karachi’s
// weather!”
// To spice things up, add playMatch(runsScored) to update the batting average after each
// match, so players can experience the highs of centuries and the lows of golden ducks.
// Test it by creating players (Babar Azam, Muhammad Rizwan, Saim Ayub) like your
// own dream squad, making them score big, boosting averages as if they’re on fire, and
// then showing off their stats like they just hit six sixes in an over and became national
// heroes overnight!
#include <iostream>
#include <string>
#include <vector>
using namespace std;
class CricketPlayer{
private:
    string name;
    int jerseyNumber;
    float battingAverage;
public:
    CricketPlayer(string n, int j_no , float avg){
        name = n;
        jerseyNumber = j_no;
        battingAverage = avg;
    }
    CricketPlayer& improveAverage(int runs){
        battingAverage = (battingAverage+runs)/2;
        return *this;
    }
    CricketPlayer& displayPlayerStats(){
        cout << "The name of the player is " << name  << endl;
        cout << "The jersey number of the player is " << jerseyNumber << endl;
        cout << "The batting average of the player is " << battingAverage << endl;
        return *this;
    }
    CricketPlayer& Playmatch(int runs_scored){
        battingAverage = (battingAverage+runs_scored)/2;
        return *this;
    }
};
int main() {

    CricketPlayer B("Babar",12,0);
    B.displayPlayerStats().improveAverage(12).Playmatch(13).displayPlayerStats();
    return 0;
}
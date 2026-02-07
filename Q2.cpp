#include <iostream>
#include <vector>
using namespace std;
class WeekDays{
private:
    string Days[7];
    int CurrentDay;
public:
    WeekDays(int cd = 1){
        Days[0] = "Sunday";
        Days[1] = "Monday";
        Days[2] = "Tuesday";
        Days[3] = "Wednesday";
        Days[4] = "Thursday";
        Days[5] = "Friday";
        Days[6] = "Saturday";

        CurrentDay = cd;
        if (CurrentDay>6)
        {
            CurrentDay = CurrentDay%7;
        }
    }
    WeekDays& getCurrentDay(){
        cout << "Today is " << Days[CurrentDay] << endl;
        return *this;
    }
    WeekDays& getNextDay(){
        if (CurrentDay==6)
        {
            cout << "Tommorrow is " << Days[0] << endl;
            return *this;
        }
        
        cout << "Tommorrow is " << Days[CurrentDay+1] << endl;
        return *this;
    }
    WeekDays& getPreviousDay(){
        if (CurrentDay==0)
        {
            cout << "Yesterday was " << Days[6] << endl;
            return *this;
        }
        
        cout << "Yesterday was " << Days[CurrentDay-1] << endl;
        return *this;
    }
    WeekDays& getNthDayFromToday(int N){
        cout << "After " << N << " days it will be " << Days[(CurrentDay+N)%7] << endl;
        return *this;
    }
};
int main() {
    WeekDays W1(0);
    W1.getCurrentDay().getNextDay().getPreviousDay().getNthDayFromToday(2);
    return 0;
}
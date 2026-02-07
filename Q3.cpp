#include <iostream>
#include <string>
using namespace std;

class SmartDevice {
private:
    string deviceName;
    string deviceType;
    bool status;

public:
    SmartDevice(string name, string type, bool state) {
        deviceName = name;
        deviceType = type;
        status = state;
        cout << deviceName << " is now online." << endl;
    }

    ~SmartDevice() {
        cout << deviceName << " is powering down forever. Goodbye." << endl;
    }

    void displayStatus() {
        cout << "Device Name: " << deviceName << endl;
        cout << "Device Type: " << deviceType << endl;
        cout << "Status: " << (status ? "ON" : "OFF") << endl;
    }
};

int main() {

    SmartDevice *d1 = new SmartDevice("Living Room Light", "Smart Light", true);
    d1->displayStatus();

    cout << endl;

    SmartDevice *d2 = new SmartDevice("RoboCleaner", "Robo Vacuum", false);
    d2->displayStatus();

    cout << endl;

    delete d1;
    delete d2;

    return 0;
}

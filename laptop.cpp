#include <iostream>
#include <string>
using namespace std;

class Laptop {
public:

    string brand;
    int ram;
    int battery;


    void runProgram() {
        battery = battery - 10;
        cout << brand << " is running a program. Battery left: " << battery << "%\n";
    }


    void charge() {
        battery = 100;
        cout << brand << " is now fully charged (100%).\n";
    }


    void displayStatus() {
        cout << "\n--- Laptop Details ---\n";
        cout << "Brand: " << brand << endl;
        cout << "RAM: " << ram << " GB" << endl;
        cout << "Battery: " << battery << "%\n\n";
    }
};

int main() {
    Laptop myLaptop;


    cout << "Enter Laptop Brand: ";
    cin >> myLaptop.brand;

    cout << "Enter RAM (in GB): ";
    cin >> myLaptop.ram;

    cout << "Enter Battery percentage: ";
    cin >> myLaptop.battery;

    myLaptop.displayStatus();
    myLaptop.runProgram();
    myLaptop.charge();
    myLaptop.displayStatus();

    return 0;
}

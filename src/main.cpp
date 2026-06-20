#include <iostream>
#include "ParkingManager.h"

using namespace std;

int main() {
    ParkingManager parking;
    int choice;

    do {
        cout << "\n===== SMART PARKING MANAGEMENT =====\n";
        cout << "1. Vehicle Entry\n";
        cout << "2. Vehicle Exit\n";
        cout << "3. Active Vehicles\n";
        cout << "4. Parking History\n";
        cout << "5. Exit\n";
        cout << "Choose: ";
        cin >> choice;

        switch(choice) {
            case 1: parking.vehicleEntry(); break;
            case 2: parking.vehicleExit(); break;
            case 3: parking.displayActiveVehicles(); break;
            case 4: parking.displayHistory(); break;
        }
    } while(choice != 5);

    return 0;
}

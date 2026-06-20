#include "ParkingManager.h"
#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

void ParkingManager::vehicleEntry() {
    string plate;
    int choice;

    cout << "\n=== VEHICLE ENTRY ===\n";
    cout << "Plate Number : ";
    cin >> plate;

    cout << "1. Motor\n2. Car\nChoose Type : ";
    cin >> choice;

    string type = (choice == 1) ? "Motor" : "Car";
    activeVehicles.push_back(Vehicle(plate, type));

    cout << "\nVehicle successfully entered.\n";
}

void ParkingManager::vehicleExit() {
    string plate;
    cout << "\nEnter Plate Number : ";
    cin >> plate;

    for(auto it = activeVehicles.begin(); it != activeVehicles.end(); ++it) {
        if(it->getPlateNumber() == plate) {
            time_t exitTime = time(nullptr);
            double hours = difftime(exitTime, it->getEntryTime()) / 3600.0;
            if(hours < 1) hours = 1;

            int fee = (it->getVehicleType() == "Motor")
                        ? static_cast<int>(hours) * 2000
                        : static_cast<int>(hours) * 5000;

            ofstream file("../data/parking_history.txt", ios::app);
            file << it->getPlateNumber() << ","
                 << it->getVehicleType() << ","
                 << fee << endl;
            file.close();

            cout << "\nFee: Rp " << fee << endl;
            activeVehicles.erase(it);
            return;
        }
    }
    cout << "Vehicle not found.\n";
}

void ParkingManager::displayActiveVehicles() {
    cout << "\n=== ACTIVE VEHICLES ===\n";
    for(const auto &v : activeVehicles) {
        cout << setw(15) << v.getPlateNumber()
             << setw(10) << v.getVehicleType() << endl;
    }
}

void ParkingManager::displayHistory() {
    ifstream file("../data/parking_history.txt");
    string line;
    while(getline(file, line)) cout << line << endl;
}

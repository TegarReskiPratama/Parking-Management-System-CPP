#ifndef PARKINGMANAGER_H
#define PARKINGMANAGER_H
#include <vector>
#include "Vehicle.h"

class ParkingManager {
private:
    std::vector<Vehicle> activeVehicles;

public:
    void vehicleEntry();
    void vehicleExit();
    void displayActiveVehicles();
    void displayHistory();
};
#endif

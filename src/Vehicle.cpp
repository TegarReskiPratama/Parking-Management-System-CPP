#include "Vehicle.h"

Vehicle::Vehicle(std::string plate, std::string type) {
    plateNumber = plate;
    vehicleType = type;
    entryTime = time(nullptr);
}

std::string Vehicle::getPlateNumber() const { return plateNumber; }
std::string Vehicle::getVehicleType() const { return vehicleType; }
time_t Vehicle::getEntryTime() const { return entryTime; }

#ifndef VEHICLE_H
#define VEHICLE_H
#include <string>
#include <ctime>

class Vehicle {
private:
    std::string plateNumber;
    std::string vehicleType;
    time_t entryTime;

public:
    Vehicle(std::string plate, std::string type);
    std::string getPlateNumber() const;
    std::string getVehicleType() const;
    time_t getEntryTime() const;
};
#endif

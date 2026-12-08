#ifndef STATION_H
#define STATION_H

#include <string>
#include <vector>
#include "sensor.h"

using namespace std;

class WeatherStation {
private:
    string name;
    static int MAX_SENSORS;
    vector<Sensor*> sensors;
public:
    WeatherStation(string, vector<Sensor*>);
    virtual ~WeatherStation() = default;

    void listSensors() const;
    void addSensor(Sensor* s);
    int searchSensorById(int);
    void removeSensorById(int);
    double averagePowerDrawByType(string);

    bool comparer(const Sensor& obj1, const Sensor& obj2) const {
        return obj1.getSensorId() < obj2.getSensorId();
    }
};

#endif
#ifndef TEMPERATURE_H
#define TEMPERATURE_H

#include <string>
#include "sensor.h"

using namespace std;

class TemperatureSensor : public Sensor {
private:
    int measurementRange;
public:
    TemperatureSensor();
    TemperatureSensor(string, string, string, int, double, double, bool, int);
    TemperatureSensor(const TemperatureSensor&);
    virtual ~TemperatureSensor() override = default;

    virtual string getType() const override;
    virtual void printInfo() const override;

};

#endif
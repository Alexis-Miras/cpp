#ifndef WIND_H
#define WIND_H

#include <string>
#include "sensor.h"

using namespace std;

class WindSensor : public Sensor {
private:
    int bladeCount;
public:
    WindSensor();
    WindSensor(string, string, string, int, double, double, bool, int);
    WindSensor(const WindSensor&);
    virtual ~WindSensor() override = default;

    virtual string getType() const override;
    virtual void printInfo() const override;

};

#endif
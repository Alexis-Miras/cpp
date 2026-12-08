#ifndef HUMIDITY_H
#define HUMIDITY_H

#include <string>
#include "sensor.h"

using namespace std;

class HumiditySensor : public Sensor {
private:
    int accuracyPercent;
public:
    HumiditySensor();
    HumiditySensor(string, string, string, int, double, double, bool, int);
    HumiditySensor(const HumiditySensor&);
    virtual ~HumiditySensor() override = default;

    virtual string getType() const override;
    virtual void printInfo() const override;

};

#endif
#include <iostream>
#include "humidity.h"

using namespace std;

HumiditySensor::HumiditySensor():
Sensor(),
accuracyPercent(0)
{
}

HumiditySensor::HumiditySensor(
    string sensorId, 
    string model, 
    string location, 
    int installationYear, 
    double samplingRateHz, 
    double powerDrawMw, 
    bool isOutOfOrder, 
    int accuracyPercent
):
Sensor(sensorId, model, location, installationYear, samplingRateHz, powerDrawMw, isOutOfOrder),
accuracyPercent(accuracyPercent)
{
}

HumiditySensor::HumiditySensor(const HumiditySensor &sensor):
Sensor(sensor),
accuracyPercent(sensor.accuracyPercent)
{
}

string HumiditySensor::getType() const {
    return "Humidity";
}

void HumiditySensor::printInfo() const {
    cout << "Sensor of " << getType() << " type :" << endl
    << "Sensor id : " << getSensorId() << endl
    << "Model : " << getModel() << endl
    << "Location : " << getLocation() << endl
    << "Installed in : " << getInstallationYear() << endl
    << "Sampling rate : " << getSamplingRateHz() << endl 
    << "Power draw : " << getPowerDrawMw() << endl;
    if (getIsOutOfOrder()) {
        cout << "This sensor is not working" << endl;
    } else {
        cout << "This sensor is working" << endl;
    }
}
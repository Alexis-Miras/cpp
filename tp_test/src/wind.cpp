#include <iostream>
#include "wind.h"

using namespace std;

WindSensor::WindSensor():
Sensor(),
bladeCount(0)
{
}

WindSensor::WindSensor(
    string sensorId, 
    string model, 
    string location, 
    int installationYear, 
    double samplingRateHz, 
    double powerDrawMw, 
    bool isOutOfOrder, 
    int bladeCount
):
Sensor(sensorId, model, location, installationYear, samplingRateHz, powerDrawMw, isOutOfOrder),
bladeCount(bladeCount)
{
}

WindSensor::WindSensor(const WindSensor &sensor):
Sensor(sensor),
bladeCount(sensor.bladeCount)
{
}

string WindSensor::getType() const {
    return "Wind";
}

void WindSensor::printInfo() const {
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
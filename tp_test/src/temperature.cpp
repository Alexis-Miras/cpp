#include <iostream>
#include "temperature.h"

using namespace std;

TemperatureSensor::TemperatureSensor():
Sensor(),
measurementRange(0)
{
}

TemperatureSensor::TemperatureSensor(
    string sensorId, 
    string model, 
    string location, 
    int installationYear, 
    double samplingRateHz, 
    double powerDrawMw, 
    bool isOutOfOrder, 
    int measurementRange
):
Sensor(sensorId, model, location, installationYear, samplingRateHz, powerDrawMw, isOutOfOrder),
measurementRange(measurementRange)
{
}

TemperatureSensor::TemperatureSensor(const TemperatureSensor &sensor):
Sensor(sensor),
measurementRange(sensor.measurementRange)
{
}

string TemperatureSensor::getType() const {
    return "Temperature";
}

void TemperatureSensor::printInfo() const {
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
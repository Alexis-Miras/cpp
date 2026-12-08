#include <iostream>
#include "sensor.h"

using namespace std;

Sensor::Sensor():
sensorId(""),
model(""),
location(""),
installationYear(0),
samplingRateHz(0.0),
powerDrawMw(0.0),
isOutOfOrder(false)
{
}

Sensor::Sensor(
    string sensorId, 
    string model, 
    string location, 
    int installationYear, 
    double samplingRateHz, 
    double powerDrawMw, 
    bool isOutOfOrder
):
sensorId(sensorId),
model(model),
location(location),
installationYear(installationYear),
samplingRateHz(samplingRateHz),
powerDrawMw(powerDrawMw),
isOutOfOrder(isOutOfOrder)
{
}

Sensor::Sensor(const Sensor &sensor):
sensorId(sensor.sensorId),
model(sensor.model),
location(sensor.location),
installationYear(sensor.installationYear),
samplingRateHz(sensor.samplingRateHz),
powerDrawMw(sensor.powerDrawMw),
isOutOfOrder(sensor.isOutOfOrder)
{
}

void Sensor::calibrate() const {
    if (true) {
        cout << "Sensor " << sensorId << " is out of order." << endl;
    } else {
        cout << "Calibrating sensor " << sensorId << " at " << samplingRateHz << " Hz." << endl;
    }
}

string Sensor::getSensorId() const{
    return sensorId;
    // OR
    // return this->sensorId;
}

string Sensor::getModel() const {
    return model;
}

string Sensor::getLocation() const {
    return location;
}

int Sensor::getInstallationYear() const {
    return installationYear;
}

double Sensor::getSamplingRateHz() const {
    return samplingRateHz;
}

double Sensor::getPowerDrawMw() const {
    return powerDrawMw;
}

bool Sensor::getIsOutOfOrder() const {
    return isOutOfOrder;
}

string Sensor::setSensorId(string s) {
    sensorId = s;
    // OR
    // this->sensorId = s;
}

string Sensor::setModel(string s) {
    model = s;
}

string Sensor::setLocation(string s) {
    location = s;
}

int Sensor::setInstallationYear(int s) {
    installationYear = s;
}

double Sensor::setSamplingRateHz(double s) {
    samplingRateHz = s;
}

double Sensor::setPowerDrawMw(double s) {
    powerDrawMw = s;
}

bool Sensor::setIsOutOfOrder(double s) {
    isOutOfOrder = s;
}
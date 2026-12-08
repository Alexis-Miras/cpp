#ifndef SENSOR_H
#define SENSOR_H

#include <string>

using namespace std;

class Sensor {
private:
    string sensorId;
    string model;
    string location;
    int installationYear;
    double samplingRateHz;
    double powerDrawMw;
    bool isOutOfOrder;
public:
    Sensor();
    Sensor(string, string, string, int, double, double, bool);
    Sensor(const Sensor&);
    virtual ~Sensor() = default;

    void calibrate() const;

    virtual string getType() const = 0;
    virtual void printInfo() const = 0;

    string getSensorId() const;
    string getModel() const;
    string getLocation() const;
    int getInstallationYear() const;
    double getSamplingRateHz() const;
    double getPowerDrawMw() const;
    bool getIsOutOfOrder() const;

    string setSensorId(string);
    string setModel(string);
    string setLocation(string);
    int setInstallationYear(int);
    double setSamplingRateHz(double);
    double setPowerDrawMw(double);
    bool setIsOutOfOrder(double);
};

#endif
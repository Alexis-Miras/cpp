#include <iostream>
#include <string>
#include <vector>
#include "headers/sensor.h"
#include "headers/humidity.h"
#include "headers/temperature.h"
#include "headers/wind.h"
#include "headers/station.h"

using namespace std;

int main() {
    HumiditySensor* s1("S1", "model1", "paris", 2000, 10.0, 20.0, true, 5);
    TemperatureSensor* s2("S2", "model3", "paris", 2000, 10.0, 20.0, true, 5);
    WindSensor* s3("S3", "model3", "paris", 2000, 10.0, 20.0, true, 5);

    s1->printInfo();

    string name = "Station";
    vector<Sensor*> sensors;
    sensors.push_back(s1);
    sensors.push_back(s2);
    sensors.push_back(s3);

    WeatherStation ws(name, sensors);
}
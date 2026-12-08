#include <iostream>
#include <vector>
#include "station.h"
#include "sensor.h"

using namespace std;

WeatherStation::WeatherStation(
    string name,
    vector<Sensor*> sensors
):
name(name),
sensors(sensors)
{
}

void WeatherStation::listSensors() const {
    for (size_t i = 0; i < sensors.size(); i++) {
        cout << "Sensor " << i << " : " << endl
        << sensors[i] << endl;
        sensors[i]->printInfo();
    }
}

void WeatherStation::addSensor(Sensor* s) {
    sensors.push_back(s);
}

void WeatherStation::removeSensorById(int id) {
    sensors.erase(find(sensors.begin(), sensors.end(), id));
}

double WeatherStation::averagePowerDrawByType(string type) {
    double sum = 0.0;
    double count = 0.0;

    for (size_t i = 0; i < sensors.size(); i++) {
        if (sensors[i]->getType() == type) {
            sum += sensors[i]->getPowerDrawMw();
            count += 1.0;
        }
    }

    double mean;

    if (count > 0.0) {
        mean = sum/count;
    } else {
        mean = -1.0;
    }

    return mean;
}

int WeatherStation::searchSensorById(int id) {
    vector<Sensor*> sorted = sensors;
    sort(sorted.begin(), sorted.end(), WeatherStation::comparer);

    int left = 0;
    int right = sorted.size() - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (sorted[mid]->getSensorId() == sensors[id]->getSensorId()) {
            return mid;
        }

        if (sorted[mid]->getSensorId() < sensors[id]->getSensorId()) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return -1;
}
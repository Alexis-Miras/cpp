#include <iostream>
#include "time_series_generator.h"

TimeSeriesGenerator::TimeSeriesGenerator():
seed(42)
{
}

TimeSeriesGenerator::TimeSeriesGenerator(int seed):
seed(seed)
{
}

int TimeSeriesGenerator::getSeed() const {
    return this->seed;
}

void TimeSeriesGenerator::printTimeSeries(const std::vector<double>& v) {
    for (size_t i = 0; i < v.size(); i++) {
        std::cout << v[i] << ", ";
    }
    std::cout << std::endl;
}
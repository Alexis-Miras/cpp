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

// std::vector<double> TimeSeriesGenerator::generateTimeSeries(int n) {}

void TimeSeriesGenerator::printTimeSeries(const std::vector<double> v) const {
    for (size_t i = 0; i < v.size(); i++) {
        std::cout << v[i] << std::endl;
    }
    // for (double val : v) {
    //     std::cout << val << '\n'; // << std::endl;
    // }
}
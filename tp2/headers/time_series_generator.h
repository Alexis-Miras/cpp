#ifndef TIMESERIESGENERATOR_H
#define TIMESERIESGENERATOR_H

#include <vector>

class TimeSeriesGenerator {
private:
    int seed;
public:
    TimeSeriesGenerator();
    TimeSeriesGenerator(int);
    virtual ~TimeSeriesGenerator() = default;

    int getSeed() const;
    virtual std::vector<double> generateTimeSeries(int) = 0;
    static void printTimeSeries(const std::vector<double>&);
};

#endif
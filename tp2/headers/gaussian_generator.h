#ifndef GAUSSIANGENERATOR_H
#define GAUSSIANGENERATOR_H

#include "time_series_generator.h"

class GaussianGenerator : public TimeSeriesGenerator {
private:
    double mean;
    double standardDeviation;
public:
    GaussianGenerator();
    GaussianGenerator(int, double, double);
    virtual ~GaussianGenerator() override = default;

    virtual std::vector<double> generateTimeSeries(int) override = 0;

};

#endif
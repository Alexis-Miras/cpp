#ifndef STEPGENERATOR_H
#define STEPGENERATOR_H

#include "time_series_generator.h"

class StepGenerator : public TimeSeriesGenerator {
private:
    int n;
public:
    StepGenerator();
    StepGenerator(int);
    virtual ~StepGenerator() override = default;

    virtual std::vector<double> generateTimeSeries(int) override;

};

#endif
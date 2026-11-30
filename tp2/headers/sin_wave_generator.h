#ifndef SINWAVEGENERATOR_H
#define SINWAVEGENERATOR_H

#include "time_series_generator.h"

class SinWaveGenerator : public TimeSeriesGenerator {
private:
    double frequency;
    double amplitude;
    double phase;
public:
    SinWaveGenerator();
    SinWaveGenerator(int, double, double, double);
    virtual ~SinWaveGenerator() override = default;

    virtual std::vector<double> generateTimeSeries(int) override;

};

#endif
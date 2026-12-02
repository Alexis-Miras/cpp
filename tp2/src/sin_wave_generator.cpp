#include <cmath>
#include "sin_wave_generator.h"

SinWaveGenerator::SinWaveGenerator():
TimeSeriesGenerator(),
frequency(1.0),
amplitude(1.0),
phase(0.0)
{
}

SinWaveGenerator::SinWaveGenerator(int seed, double f, double a, double p):
TimeSeriesGenerator(seed),
frequency(f),
amplitude(a),
phase(p)
{
}

std::vector<double> SinWaveGenerator::generateTimeSeries(int n) {
    std::vector<double> v = {};

    if (n <= 0) {
        return v;
    }

    for (int i = 0; i < n; i++) {
        double x = amplitude * std::sin(frequency * i + phase);
        v.push_back(x);
    }
    return v;
}
#include "sin_wave_generator.h"

SinWaveGenerator::SinWaveGenerator():
TimeSeriesGenerator(),
frequency(0),
amplitude(0),
phase(0)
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
    for (int i = 0; i < n; i++) {
        double x = this->amplitude * sin(this->frequency * i + this->phase);
        v.push_back(x);
    }
    return v;
}
#include "gaussian_generator.h"

GaussianGenerator::GaussianGenerator():
TimeSeriesGenerator(),
mean(0),
standardDeviation(0)
{
}

GaussianGenerator::GaussianGenerator(int seed, double mean, double standardDeviation):
TimeSeriesGenerator(seed),
mean(mean),
standardDeviation(standardDeviation)
{
}

std::vector<double> GaussianGenerator::generateTimeSeries(int n) {
    std::vector<double> v = {};
    for (int i = 0; i < n; i++) {
        double u1 = (rand() + 1.0) / (RAND_MAX + 1.0);
        double u2 = (rand() + 1.0) / (RAND_MAX + 1.0);
        double z = sqrt(-2.0 * log(u1)) * cos(2.0 * M_PI * u2);
        double x = this->mean + this->standardDeviation * z;
        v.push_back(x);
    }
    return v;
}
#include "gaussian_generator.h"

GaussianGenerator::GaussianGenerator():
TimeSeriesGenerator()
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
    for (size_t i = 0; i < n; i++) {
        double u1 = rand() / RAND_MAX + 1;
        double u2 = rand() / RAND_MAX + 1;
        double z = sqrt(-2*log(u1))*cos(2*M_PI*u2);
        double x = this->mean + this->standardDeviation * z;
        v.push_back(x);
    }
    return v;
}
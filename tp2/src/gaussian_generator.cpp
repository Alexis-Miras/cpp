#include <cmath>
#include "gaussian_generator.h"

GaussianGenerator::GaussianGenerator():
TimeSeriesGenerator(),
mean(0.0),
standardDeviation(1.0)
{
    std::srand(this->getSeed());
}

GaussianGenerator::GaussianGenerator(int seed, double mean, double standardDeviation):
TimeSeriesGenerator(seed),
mean(mean),
standardDeviation(standardDeviation)
{
    std::srand(this->getSeed());
}

std::vector<double> GaussianGenerator::generateTimeSeries(int n) {
    std::vector<double> v = {};

    if (n <= 0) {
        return v;
    }

    for (int i = 0; i < n; i++) {
        double u1 = (std::rand() + 1.0) / (RAND_MAX + 1.0);
        double u2 = (std::rand() + 1.0) / (RAND_MAX + 1.0);
        double z = std::sqrt(-2.0 * std::log(u1)) * std::cos(2.0 * M_PI * u2);
        double x = mean + standardDeviation * z;
        v.push_back(x);
    }
    return v;
}
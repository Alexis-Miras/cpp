#include "step_generator.h"

StepGenerator::StepGenerator():
TimeSeriesGenerator()
{
    std::srand(this->getSeed());
}

StepGenerator::StepGenerator(int seed):
TimeSeriesGenerator(seed)
{
    std::srand(this->getSeed());
}

std::vector<double> StepGenerator::generateTimeSeries(int n) {
    std::vector<double> v = {};

    if (n <= 0) {
        return v;
    }

    int previous = 0;
    v.push_back(previous);

    for (int i = 1; i < n; i++) {
        if (std::rand() % 2  != 0) {
            previous = std::rand() %101;
        }
        v.push_back(previous);
    }
    return v;
}
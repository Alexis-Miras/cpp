#include "step_generator.h"

StepGenerator::StepGenerator():
TimeSeriesGenerator()
{
}

StepGenerator::StepGenerator(int seed):
TimeSeriesGenerator(seed)
{
}

std::vector<double> StepGenerator::generateTimeSeries(int n) {
    std::vector<double> v = {};

    if (n <= 0) {
        return v;
    }

    int previous = 0;
    v.push_back(previous);

    for (int i = 1; i < n; i++) {
        if (rand()%2 != 0) {
            previous = rand() %101;
        }
        v.push_back(previous);
    }
    return v;
}
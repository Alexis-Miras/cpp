#include "time_series_dataset.h"
#include <cmath>

TimeSeriesDataset::TimeSeriesDataset():
znormalize(false), 
isTrain(true), 
maxLength(0), 
numberOfSamples(0)
{
}

TimeSeriesDataset::TimeSeriesDataset(bool znormalize, bool isTrain):
znormalize(znormalize), 
isTrain(isTrain), 
maxLength(0), 
numberOfSamples(0)
{
}

void TimeSeriesDataset::zNormalize(std::vector<double>& v) const {
    if (v.empty()) return;

    double sum1 = 0.0;
    for (size_t i = 0; i < v.size(); i++) {
        sum1 += v[i];
    }
    double mean = sum1 / v.size();

    double sum2 = 0.0;
    for (size_t i = 0; i < v.size(); i++) {
        double diff = v[i] - mean;
        sum2 += diff * diff;
    }
    double stio = std::sqrt((sum2)/v.size());

    if (stio == 0.0) {
        for (size_t i = 0; i < v.size(); i++) v[i] = 0.0; 
        return;
    }

    for (size_t i = 0; i < v.size(); i++) {
        v[i] = (v[i] - mean) / stio;
    }
}

double TimeSeriesDataset::euclidean_distance(const std::vector<double>& v1, const std::vector<double>& v2) {
    if (v1.size() != v2.size()) return -1.0;
    double ed = 0.0;
    size_t n = v1.size();
    for (size_t i = 0; i < n; i++) {
        double diff = v1[i] - v2[i];
        ed += diff * diff; 
    }
    return std::sqrt(ed);
}

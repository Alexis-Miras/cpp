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

void TimeSeriesDataset::addTimeSeries(const std::vector<double>& v, int l) {
    std::vector<double> s = v;
    if (znormalize) {
        zNormalize(s);
    }
    data.push_back(s);
    labels.push_back(l);
    numberOfSamples++;
    if (static_cast<int>(s.size()) > maxLength) {
        maxLength = static_cast<int>(s.size());
    }
}

void TimeSeriesDataset::addTimeSeries(const std::vector<double>& v) {
    std::vector<double> s = v;
    if (znormalize) {
        zNormalize(s);
    }
    data.push_back(s);
    numberOfSamples++;
    if (static_cast<int>(s.size()) > maxLength) {
        maxLength = static_cast<int>(s.size());
    }
}

const std::vector<std::vector<double>>& TimeSeriesDataset::getData() const {
    return data;
}

const std::vector<int>& TimeSeriesDataset::getLabels() const {
    return labels;
}

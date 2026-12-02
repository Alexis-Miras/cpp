#ifndef KNN_H
#define KNN_H

#include <string>
#include <vector>
#include "time_series_dataset.h"

class KNN {
private:
    int k;
    std::string similarity_measure;
public:
    KNN();
    KNN(int, std::string);
    virtual ~KNN() = default;

    double evaluate(const std::vector<int>&, const std::vector<double>&) const;
    double evaluate(const TimeSeriesDataset&, const TimeSeriesDataset&, std::vector<int>&) const;
};

#endif
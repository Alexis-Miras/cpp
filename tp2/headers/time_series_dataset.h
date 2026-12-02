#ifndef TIMESERIESDATASET_H
#define TIMESERIESDATASET_H

#include <vector>

class TimeSeriesDataset {
private:
    bool znormalize;
    bool isTrain;
    std::vector<std::vector<double>> data;
    std::vector<int> labels;
    int maxLength;
    int numberOfSamples;
public:
    TimeSeriesDataset();
    TimeSeriesDataset(bool, bool);
    virtual ~TimeSeriesDataset() = default;

    void zNormalize(std::vector<double>&) const;

    void addTimeSeries(const std::vector<double>&, int);
    void addTimeSeries(const std::vector<double>&);

    const std::vector<std::vector<double>>& getData() const;
    const std::vector<int>& getLabels() const;
    
};

#endif
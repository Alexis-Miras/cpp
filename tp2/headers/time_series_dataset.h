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
    // 7 - Dynamic Time Warping (DTW)
    // 8 - (Bonus) Edit Real Sequences
    
};

#endif
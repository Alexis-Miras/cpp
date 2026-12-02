#include "knn.h"

KNN::KNN():
k(0),
similarity_measure("")
{
}

KNN::KNN(int k, std::string similarity_measure):
k(k),
similarity_measure(similarity_measure)
{
}

double KNN::evaluate(const std::vector<int>& ytest, const std::vector<double>& ypred) const {
    if (ytest.size() == 0 || ytest.size() != ypred.size()) return -1.0;

    double accuracy = 0.0;
    for (size_t i = 0; i < ytest.size(); i++) {
        if (ypred[i] == ytest[i]) accuracy += 1.0;
    }

    return accuracy / ytest.size();
}

double KNN::evaluate(const TimeSeriesDataset& trainData, const TimeSeriesDataset& testData, std::vector<int>& ground_truth) const {

}

#include "knn.h"
#include "dtw.h"
#include "edr.h"
#include "euclidean_distance.h"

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

double KNN::evaluate(const TimeSeriesDataset& trainData, const TimeSeriesDataset& testData, std::vector<int>& ground_truth) const {
    const std::vector<std::vector<double>>& train = trainData.getData();
    const std::vector<int>& trainLabels = trainData.getLabels();
    const std::vector<std::vector<double>>& test = testData.getData();

    if (k <= 0 || train.empty() || train.size() != trainLabels.size()
        || test.empty() || test.size() != ground_truth.size()) {
        return -1.0;
    }

    size_t kk = std::min(static_cast<size_t>(k), train.size());
    double correct = 0.0;

    for (size_t t = 0; t < test.size(); t++) {
        std::vector<std::pair<double, size_t>> dist;

        for (size_t j = 0; j < train.size(); j++) {
            double d;
            if (similarity_measure == "dtw") {
                d = distance_time_warping(test[t], train[j]);
            } else if (similarity_measure == "euclidean_distance") {
                d = euclidean_distance(test[t], train[j]);
            } else if (similarity_measure == "edr") {
                d = edit_distance_real_sequences(test[t], train[j]);
            } else {
                return -1.0;
            }
            if (d < 0.0) return -1.0;
            dist.emplace_back(d, j);
        }

        // les kk plus proches voisins en tête
        std::partial_sort(dist.begin(), dist.begin() + kk, dist.end());

        // Vote majoritaire : pour chaque voisin, on compte combien de voisins
        // ont la même classe. En cas d'égalité, la classe du voisin le plus
        // proche l'emporte (on parcourt dans l'ordre des distances et on ne
        // remplace que si le compte est strictement supérieur).
        int bestLabel = -1;
        int bestCount = 0;
        for (size_t i = 0; i < kk; i++) {
            int label = trainLabels[dist[i].second];
            int count = 0;
            for (size_t m = 0; m < kk; m++) {
                if (trainLabels[dist[m].second] == label) count++;
            }
            if (count > bestCount) {
                bestCount = count;
                bestLabel = label;
            }
        }

        if (bestLabel == ground_truth[t]) correct += 1.0;
    }

    return correct / ground_truth.size();
}

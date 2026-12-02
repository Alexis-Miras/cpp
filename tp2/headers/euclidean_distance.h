#ifndef EUCLIDEANDISTANCE_H
#define EUCLIDEANDISTANCE_H

#include <cmath>
#include <vector>

double euclidean_distance(const std::vector<double>& v1, const std::vector<double>& v2) {
    if (v1.size() != v2.size()) return -1.0;
    double ed = 0.0;
    size_t n = v1.size();
    for (size_t i = 0; i < n; i++) {
        double diff = v1[i] - v2[i];
        ed += diff * diff; 
    }
    return std::sqrt(ed);
}

#endif
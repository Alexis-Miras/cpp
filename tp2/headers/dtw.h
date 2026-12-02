#ifndef DTW_H
#define DTW_H

#include <cmath>
#include <vector>

double distance_time_warping(const std::vector<double>& x, const std::vector<double>& y) {
    if (x.size() != y.size()) return -1.0;

    size_t n = x.size();

    const double INF = std::numeric_limits<double>::infinity();
    std::vector<std::vector<double>> dtw(n + 1, std::vector<double>(n + 1, INF));
    dtw[0][0] = 0.0;

    for (size_t i = 1; i <= n; i++) {
        for (size_t j = 1; j <= n; j++) {
            double d = (x[i-1] - y[j-1]) * (x[i-1] - y[j-1]);
            dtw[i][j] = d + std::min({dtw[i][j-1], dtw[i-1][j], dtw[i-1][j-1]});
        }
    }
    return std::sqrt(dtw[n][n]);
}

#endif
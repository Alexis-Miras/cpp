#ifndef EDR_H
#define EDR_H

#include <algorithm>
#include <cmath>
#include <vector>

double edit_distance_real_sequences(const std::vector<double>& x, const std::vector<double>& y, double eps=0.5) {
    size_t n = x.size();
    size_t m = y.size();

    if (n == 0) return static_cast<double>(m);
    if (m == 0) return static_cast<double>(n);

    std::vector<std::vector<int>> edr(n + 1, std::vector<int>(m + 1, 0));

    for (size_t i = 0; i <= n; ++i) {
        edr[i][0] = static_cast<int>(i);
    }
    for (size_t j = 0; j <= m; ++j) {
        edr[0][j] = static_cast<int>(j);
    }

    for (size_t i = 1; i <= n; i++) {
        for (size_t j = 1; j <= m; j++) {
            int sub_cost = (std::abs(x[i - 1] - y[j - 1]) <= eps) ? 0 : 1;
            edr[i][j] = std::min({edr[i - 1][j - 1] + sub_cost, edr[i - 1][j] + 1, edr[i][j - 1] + 1});
        }
    }
    return static_cast<double>(edr[n][m]);
}

#endif
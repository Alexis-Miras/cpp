#ifndef KNN_H
#define KNN_H

#include <string>
#include <vector>

class KNN {
private:
    int k;
    std::string similarity_measure;
public:
    KNN();
    KNN(int, std::string);
    virtual ~KNN() = default;

    double evaluate(const std::vector<int>&, const std::vector<double>&) const;
};

#endif
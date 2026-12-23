#include "similarity.h"
#include <stdexcept>
#include <math>

float dotProduct(const Vector& a, const Vector& b)
{
    if (a.size() != b.size()) {
        throw std::invalid_argument("Dimension mismatch");
    }

    float result = 0.0f;

    for (std::size_t i = 0; i < a.size(); i++) {
        result += a[i] * b[i];
    }

    return result;
}

float magnitude(const Vector& a)
{
    float result = 0.0f;

    for(std::size_t i = 0; i < a.size(); i++) {
        result += a[i]*a[i];
    }

    if(result == 0) throw std::invalid_argument("Zero vector");

    return std::sqrt(result);
}


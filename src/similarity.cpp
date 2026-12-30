#include "similarity.h"
#include <cmath>
#include <stdexcept>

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
    return std::sqrt(dotProduct(a,a));
}

float cosineSimilarity(const Vector& a, const Vector& b)
{
    const float magA = magnitude(a);
    const float magB = magnitude(b);

    if (magA == 0 || magB == 0) {
        throw std::invalid_argument("Cosine similarity undefined for zero vectors");
    }

    return dotProduct(a, b) / (magA * magB);
}

float euclideanDistance(const Vector& a, const Vector& b)
{
    float result = 0.0f;

    if (a.size() != b.size()) {
        throw std::invalid_argument("Vector dimension mismatch");
    }

    for (std::size_t i = 0; i < a.size(); i++) {
        const float diff = a[i] - b[i];
        result += diff * diff;
    }

    return std::sqrt(result);
}


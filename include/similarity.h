#pragma once

#include <vector>

using Vector = std::vector<float>;

float dotProduct(const Vector& a, const Vector& b);

float magnitude(const Vector& a);

float cosineSimilarity(const Vector& a, const Vector& b);

float euclideanDistance(const Vector& a, const Vector& b);
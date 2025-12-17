#pragma once
#include <vector>
#include <cstdint>

// Naive (brute‑force) evaluation: P(x) = a0 + a1 x + ... + an x^n
// coefficients[i] = a_i
double evaluateBruteForce(const std::vector<double>& coefficients,
                          double x,
                          std::uint64_t& mulCount,
                          std::uint64_t& addCount);

// Horner scheme: P(x) = (...((a_n x + a_{n-1}) x + ... ) x + a_0)
double evaluateHorner(const std::vector<double>& coefficients,
                      double& x,
                      std::uint64_t& mulCount,
                      std::uint64_t& addCount);

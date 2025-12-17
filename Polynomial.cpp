#include "Polynomial.hpp"

double evaluateBruteForce(const std::vector<double>& c,
                          double x,
                          std::uint64_t& mulCount,
                          std::uint64_t& addCount)
{
    mulCount = 0;
    addCount = 0;
    const std::size_t n = c.size();
    double result = 0.0;

    // term i: c[i] * x^i  (i от 0 до n-1)
    for (std::size_t i = 0; i < n; ++i) {
        // посчитать x^i «в лоб»
        double power = 1.0;
        for (std::size_t k = 0; k < i; ++k) {
            power *= x;
            ++mulCount;          // умножение для x^i
        }
        double term = c[i] * power;
        ++mulCount;              // умножение коэффициента на x^i

        result += term;
        if (i > 0) ++addCount;   // прибавляем следующий член
    }
    return result;
}

double evaluateHorner(const std::vector<double>& c,
                      double& x,
                      std::uint64_t& mulCount,
                      std::uint64_t& addCount)
{
    mulCount = 0;
    addCount = 0;

    if (c.empty()) return 0.0;

    // идём с последнего коэффициента: a_n
    double result = c.back();
    const std::size_t n = c.size();

    for (std::size_t idx = n - 1; idx-- > 0; ) {
        result = result * x + c[idx];
        ++mulCount;  // result * x
        ++addCount;  // + c[idx]
    }
    return result;
}

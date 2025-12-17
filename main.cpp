#include <iostream>
#include <vector>
#include "Polynomial.hpp"

int main() {
    // Пример: p(x) = 3x^4 - x^3 + 0x^2 + 2x + 5  (коэффициенты от младшего к старшему)
    std::vector<double> coeffs = {5.0, 2.0, 0.0, -1.0, 3.0};
    double x = -2.0;

    std::uint64_t mulBF = 0, addBF = 0;
    std::uint64_t mulH  = 0, addH  = 0;

    double valueBF = evaluateBruteForce(coeffs, x, mulBF, addBF);
    double valueH  = evaluateHorner(coeffs, x, mulH, addH);

    std::cout << "p(x) = 3x^4 - x^3 + 2x + 5, x = " << x << "\n";
    std::cout << "Brute force value: " << valueBF
              << ", multiplications = " << mulBF
              << ", additions = " << addBF << "\n";

    std::cout << "Horner value:      " << valueH
              << ", multiplications = " << mulH
              << ", additions = " << addH << "\n";

    // Теоретическое количество операций:
    std::size_t n = coeffs.size() - 1; // степень многочлена
    std::uint64_t bruteMulTheory =
        n * (n + 1) / 2 + (n + 1);      // суммарно для x^i и c_i * x^i [web:19]
    std::uint64_t bruteAddTheory = n;   // n сложений
    std::uint64_t hornerMulTheory = n;  // n умножений [web:18]
    std::uint64_t hornerAddTheory = n;  // n сложений [web:16][web:18]

    std::cout << "\nTheoretical operation counts for degree n = " << n << ":\n";
    std::cout << "Brute force: mul = " << bruteMulTheory
              << ", add = " << bruteAddTheory << "\n";
    std::cout << "Horner:      mul = " << hornerMulTheory
              << ", add = " << hornerAddTheory << "\n";

    return 0;
}

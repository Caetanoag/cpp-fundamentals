#include "calculator.hpp"
#include <cmath>

namespace calculator {
double sum(double a, double b) { return a + b; }
double sub(double a, double b) { return a - b; }
double product(double a, double b) { return a * b; }
double division(double a, double b) {
  if (std::abs(a) == 0 && std::abs(b) == 0) {
    return NAN;
  }
  if (b == 0) {
    if (a > 0) {
      return INFINITY;
    }
    return -INFINITY;
  }

  return a / b;
}
} // namespace calculator
#include "calculator.hpp"
#include <cassert>
#include <cmath>
#include <cstdlib>
#include <iostream>

bool expect(double first, double second, double result,
            double (*operation)(double, double)) {
  return operation(first, second) == result;
}
void test_division() {
  double (*opr)(double, double) = calculator::division;

  assert(expect(1, 2, 0.5, opr));
  assert(expect(2, 4, 0.5, opr));
  assert(expect(10, -2, -5, opr));
  assert(expect(-10, -2, 5, opr));
  assert(expect(-10, 0, -INFINITY, opr));
  assert(expect(10, 0, INFINITY, opr));
  assert(std::isnan(opr(0, 0)));
}
void test_sum() {
  double (*opr)(double, double) = calculator::sum;
  assert(expect(1, 2, 3, opr));
  assert(expect(1, -2, -1, opr));
  assert(expect(5, 0, 5, opr));
  assert(expect(10, -10, 0, opr));
  assert(std::abs(opr(0.1, 0.2) - 0.3) <= 1e-9);
  assert(std::abs(opr(0.1, -0.1) - 0) <= 1e-9);
  assert(std::abs(opr(0.9, 0.1) - 1) <= 1e-9);
  assert(std::abs(opr(9.9, 0.1) - 10) <= 1e-9);
}
void test_sub() {
  double (*opr)(double, double) = calculator::sub;
  assert(expect(1, 2, -1, opr));
  assert(expect(-1, 1, -2, opr));
  assert(expect(-1, -1, 0, opr));
  assert(expect(0, 0, 0, opr));
  assert(expect(0, INFINITY, -INFINITY, opr));
  assert(std::isnan(opr(INFINITY, INFINITY)));
  assert(std::abs(opr(9.9, 0.1) - 9.8) <= 1e-9);
  assert(std::abs(opr(9.9, 9.8) - 0.1) <= 1e-9);
  assert(std::abs(opr(-9.9, 0.1) + 10) <= 1e-9);
}
void test_product() {
  double (*opr)(double, double) = calculator::product;
  assert(expect(1, 2, 2, opr));
  assert(expect(-1, -1, 1, opr));
  assert(std::abs(opr(0.1, 0.1) - 0.01) <= 1e-9);
  assert(expect(-INFINITY, 1, -INFINITY, opr));
  assert(expect(-INFINITY, -1, INFINITY, opr));
  assert(expect(INFINITY, INFINITY, INFINITY, opr));
  assert(expect(INFINITY, -INFINITY, -INFINITY, opr));
  assert(expect(0, 0, 0, opr));
  assert(std::isnan(opr(0, INFINITY)));
  assert(std::isnan(opr(0, -INFINITY)));
}
int main(void) {

  test_division();
  test_sum();
  test_sub();
  test_product();
  std::cout << "=============ALL TESTS PASSING============";
  return EXIT_SUCCESS;
}
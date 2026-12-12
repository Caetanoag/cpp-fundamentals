#pragma once

namespace Testing::Assertion {
[[nodiscard]] constexpr bool assert_equal(const auto &first,
                                          const auto &second) {
  return first == second;
}
[[nodiscard]] constexpr bool assert_not_equal(const auto &first,
                                              const auto &second) {
  return first != second;
}
[[nodiscard]] constexpr bool assert_greater(const auto &first,
                                            const auto &second) {
  return first > second;
}
[[nodiscard]] constexpr bool assert_less(const auto &first,
                                         const auto &second) {
  return first < second;
}
[[nodiscard]] constexpr bool assert_greater_equal(const auto &first,
                                                  const auto &second) {
  return first >= second;
}
[[nodiscard]] constexpr bool assert_less_equal(const auto &first,
                                               const auto &second) {
  return first <= second;
}
[[nodiscard]] bool assert_true(bool condition);
[[nodiscard]] bool assert_false(bool condition);
[[nodiscard]] bool assert_close(double first, double second,
                                double epsilon = 1e-9);
} // namespace Testing::Assertion

#pragma once

#include <string>
namespace Temperature {
namespace Convert {
double c_to_k(double c);
double c_to_f(double c);
double f_to_c(double f);
double f_to_k(double f);
double k_to_c(double k);
double k_to_f(double k);
} // namespace Convert
namespace Display {
std::string celsius(double cel);
std::string kelvin(double kel);
std::string fahrenheit(double fah);
} // namespace Display
} // namespace Temperature
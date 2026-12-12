#include "temperature.hpp"
#include <format>
#include <string>
// ====================== Convert Namespace ==============================
double Temperature::Convert::c_to_f(double c) {
    return (c * 1.8) + 32;
}
double Temperature::Convert::c_to_k(double c) {
    return (c + 273.15);
}
double Temperature::Convert::f_to_c(double f) {
    return (f - 32) / 1.8;
}
double Temperature::Convert::f_to_k(double f) {
    return Temperature::Convert::c_to_k(Temperature::Convert::f_to_c(f));
}
double Temperature::Convert::k_to_c(double k) {
    return k - 273.15;
}
double Temperature::Convert::k_to_f(double k) {
    return Temperature::Convert::c_to_f(Temperature::Convert::k_to_c(k));
}
// ====================== Convert Namespace ==============================

// ====================== Display Namespace ==============================

std::string Temperature::Display::celsius(double cel) {
    return std::format("{:.2f}°C", cel);
}
std::string Temperature::Display::fahrenheit(double fah) {
    return std::format("{:.2f}°F", fah);
}
std::string Temperature::Display::kelvin(double kel) {
    return std::format("{:.2f}K", kel);
}
// ====================== Display Namespace ==============================
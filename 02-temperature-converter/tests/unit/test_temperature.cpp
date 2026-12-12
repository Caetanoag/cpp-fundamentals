#include "temperature.hpp"
#include <cassert>
#include <cstdlib>
#include <format>
#include <iostream>

struct range {
    double start;
    double end;
    double step;
};

struct test_status {
    int passing;
    int total;
};

template <class... Args>
void log_if(bool verbose, std::format_string<Args...> fmt, Args&&... args) {
    if (verbose)
        std::cout << std::format(fmt, std::forward<Args>(args)...);
}
bool close_to(double first, double second, double epsilon = 1e-9) {
    return std::abs(second - first) <= epsilon;
}

test_status test_kelvin_to_celsius(range r, bool verbose = false) {
    int total_tests = (r.end - r.start) / (r.step);
    int passing = 0;
    for (double k = r.start; k <= r.end; k += r.step) {
        double cel = Temperature::Convert::k_to_c(k);
        assert(close_to(cel, k - 273.15));
        passing++;
        if (verbose) {
            log_if(verbose, "{} == {}\n", Temperature::Display::kelvin(k),
                   Temperature::Display::celsius(cel));
        }
    }
    return {passing, total_tests};
}
test_status test_celsius_to_kelvin(range r, bool verbose = false) {
    int total_tests = (r.end - r.start) / (r.step);
    int passing = 0;
    for (double c = r.start; c <= r.end; c += r.step) {
        double kel = Temperature::Convert::c_to_k(c);
        assert(close_to(kel, c + 273.15));
        passing++;
        if (verbose) {
            log_if(verbose, "{} == {}\n", Temperature::Display::celsius(c),
                   Temperature::Display::kelvin(kel));
        }
    }
    return {passing, total_tests};
}
test_status test_celsius_to_fahrenheit(range r, bool verbose = false) {
    int total_tests = (r.end - r.start) / (r.step);
    int passing = 0;
    for (double c = r.start; c <= r.end; c += r.step) {
        double fah = Temperature::Convert::c_to_f(c);
        assert(close_to(fah, (c * 1.8) + 32));
        passing++;
        if (verbose) {
            log_if(verbose, "{} == {}\n", Temperature::Display::celsius(c),
                   Temperature::Display::fahrenheit(fah));
        }
    }
    return {passing, total_tests};
}
test_status test_kelvin_to_fahrenheit(range r, bool verbose = false) {
    int total_tests = (r.end - r.start) / (r.step);
    int passing = 0;
    for (double k = r.start; k <= r.end; k += r.step) {
        double fah = Temperature::Convert::k_to_f(k);
        assert(close_to(fah, ((k - 273.15) * 1.8) + 32));
        passing++;
        if (verbose) {
            log_if(verbose, "{} == {}\n", Temperature::Display::kelvin(k),
                   Temperature::Display::fahrenheit(fah));
        }
    }
    return {passing, total_tests};
}

test_status test_fahrenheit_to_celsius(range r, bool verbose = false) {
    int total_tests = (r.end - r.start) / (r.step);
    int passing = 0;
    for (double f = r.start; f <= r.end; f += r.step) {
        double cel = Temperature::Convert::f_to_c(f);
        assert(close_to(cel, (f - 32) / 1.8));
        passing++;
        if (verbose) {
            log_if(verbose, "{} == {}\n", Temperature::Display::fahrenheit(f),
                   Temperature::Display::celsius(cel));
        }
    }
    return {passing, total_tests};
}
test_status test_fahrenheit_to_kelvin(range r, bool verbose = false) {
    int total_tests = (r.end - r.start) / (r.step);
    int passing = 0;
    for (double f = r.start; f <= r.end; f += r.step) {
        double kel = Temperature::Convert::f_to_k(f);
        assert(close_to(kel, ((f - 32) / 1.8) + 273.15));
        passing++;
        if (verbose) {
            log_if(verbose, "{} == {}\n", Temperature::Display::fahrenheit(f),
                   Temperature::Display::kelvin(kel));
        }
    }
    return {passing, total_tests};
}
int main() {
    range from_kelvin = {.start = 0, .end = 546.30, .step = 0.1};
    range from_celsius = {.start = -273.15, .end = 273.15, .step = 0.1};
    range from_fahrenheit = {.start = -459.67, .end = 523.67, .step = 0.1};

    int total_tests = 0;
    // ===== KELVIN ======
    test_status k_to_c_test = test_kelvin_to_celsius(from_kelvin);
    total_tests += k_to_c_test.total;
    test_status k_to_f_test = test_kelvin_to_fahrenheit(from_kelvin);
    total_tests += k_to_f_test.total;
    // ===== CELSIUS =====
    test_status c_to_k_test = test_celsius_to_kelvin(from_celsius);
    total_tests += c_to_k_test.total;
    test_status c_to_f_test = test_celsius_to_fahrenheit(from_celsius);
    total_tests += c_to_f_test.total;
    // ===== FAHRENHEIT =====
    test_status f_to_c_test = test_fahrenheit_to_celsius(from_fahrenheit);
    total_tests += f_to_c_test.total;
    test_status f_to_k_test = test_fahrenheit_to_kelvin(from_fahrenheit, true);
    total_tests += f_to_k_test.total;
    std::cout << std::format("All Tests passing ({}/{})", total_tests, total_tests);
    return EXIT_SUCCESS;
}
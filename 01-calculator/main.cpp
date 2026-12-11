#include "calculator.hpp"
#include <cmath>
#include <cstdlib>
#include <iostream>

double get_result(double a, double b, int operation) {

    double result = NAN;

    switch (operation) {
        case 1:
            result = calculator::sum(a, b);
            break;
        case 2:
            result = calculator::sub(a, b);
            break;
        case 3:
            result = calculator::product(a, b);
            break;
        case 4:
            result = calculator::division(a, b);
            break;
        default:
            std::cerr << "ERROR: Invalid Operation";
            break;
    }
    return result;
}

int main(void) {
    double first_term;
    double second_term;
    int operation;
    std::cout << "===========CLI CALCULATOR - Made by Caetanoag===========\n";
    std::cout << "Insert 2 numbers separated by space: ";
    if (!(std::cin >> first_term)) {
        std::cerr << "ERROR: Invalid First Number\n";
        return EXIT_FAILURE;
    }
    if (!(std::cin >> second_term)) {
        std::cerr << "ERROR: Invalid Second Number\n";
        return EXIT_FAILURE;
    }
    std::cout << "Choose operation: \n1. Sum, \n2. Subtraction \n3. Product \n4. Division\n";
    std::cout << "> ";
    if (!(std::cin >> operation)) {
        std::cerr << "ERROR: Invalid Operation\n";
        return EXIT_FAILURE;
    }

    double result = get_result(first_term, second_term, operation);
    if (std::isnan(result)) {
        return EXIT_FAILURE;
    }
    std::cout << "RESULT: " << result << '\n';

    return EXIT_SUCCESS;
}
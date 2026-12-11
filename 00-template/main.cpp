#include "hello.hpp"
#include <algorithm>
#include <cctype>
#include <cstdlib>
#include <iostream>
#include <string>
int main(void) {
    std::string name;
    std::cout << "What is your name?\n";
    std::cout << "> ";
    if (!std::getline(std::cin, name) ||
        !std::any_of(name.begin(), name.end(), [](unsigned char c) { return std::isgraph(c); })) {
        Hello::sayHellWorld();
        return EXIT_SUCCESS;
    }
    Hello::sayHello(name);
    return EXIT_SUCCESS;
}
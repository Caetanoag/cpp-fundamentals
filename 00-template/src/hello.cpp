#include "hello.hpp"
#include <iostream>
#include <string>

std::string Hello::sayHello(std::string name) {
    std::cout << "Hello, " << name << "!\n";
    return "Hello, " + name + "!\n";
}
std::string Hello::sayHellWorld() {
    std::cout << "Hello, world!\n";
    return "Hello, world!\n";
}
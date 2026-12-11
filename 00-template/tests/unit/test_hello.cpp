#include "hello.hpp"
#include <cassert>
#include <cstdlib>

int main(void) {
    assert(Hello::sayHello("caetanoag") == "Hello, caetanoag!\n");
    assert(Hello::sayHellWorld() == "Hello, world!\n");
    return EXIT_SUCCESS;
}
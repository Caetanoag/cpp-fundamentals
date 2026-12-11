CXX = clang++

CXXFLAGS = -std=c++20 -Wall -Wextra -Wpedantic
CPPFLAGS = -Iinclude

.PHONY: compile clean run test test_e2e

compile: build/hello

build/hello: main.cpp src/hello.cpp include/hello.hpp
	mkdir -p build/
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) main.cpp src/hello.cpp -o $@

clean:
	rm -f build/hello
	@echo "Build clean successfull"
	rm -f build/unit_tests
	@echo "Unit tests clean successfull"
run: compile
	./build/hello
test: build/unit_tests
	./build/unit_tests
build/unit_tests: tests/unit/test_hello.cpp src/hello.cpp include/hello.hpp
	mkdir -p build/
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) tests/unit/test_hello.cpp src/hello.cpp -o $@

test_e2e: build/hello
	python -m unittest discover -s tests/e2e -v
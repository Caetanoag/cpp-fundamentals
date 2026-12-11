CXX = clang++

CXXFLAGS = -std=c++20 -Wall -Wextra -Wpedantic
CPPFLAGS = -Iinclude

.PHONY: compile clean run test test_e2e

compile: build/calculator

build/calculator: main.cpp src/calculator.cpp include/calculator.hpp
	mkdir -p build/
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) main.cpp src/calculator.cpp -o $@

clean:
	rm -f build/calculator
	@echo "Build clean successfull"
	rm -f build/unit_tests
	@echo "Unit tests clean successfull"
run: compile
	./build/calculator
test: build/unit_tests
	./build/unit_tests
build/unit_tests: tests/unit/test_calculator.cpp src/calculator.cpp include/calculator.hpp
	mkdir -p build/
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) tests/unit/test_calculator.cpp src/calculator.cpp -o $@

test_e2e: build/calculator
	python -m unittest discover -s tests/e2e -v
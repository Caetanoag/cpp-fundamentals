CXX = clang++

CXXFLAGS = -std=c++20 -Wall -Wextra -Wpedantic -lncursesw
CPPFLAGS = -Iinclude

.PHONY: compile clean run test test_e2e

compile: build/temperature

build/temperature: main.cpp src/temperature.cpp include/temperature.hpp
	mkdir -p build/
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) main.cpp src/temperature.cpp -o $@

clean:
	rm -f build/temperature
	@echo "Build clean successfull"
	rm -f build/unit_tests
	@echo "Unit tests clean successfull"
run: compile
	./build/temperature
test: build/unit_tests
	./build/unit_tests
build/unit_tests: tests/unit/test_temperature.cpp src/temperature.cpp include/temperature.hpp
	mkdir -p build/
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) tests/unit/test_temperature.cpp src/temperature.cpp -o $@

test_e2e: build/temperature
	python -m unittest discover -s tests/e2e -v
CXX = clang++

CXXFLAGS = -std=c++20 -Wall -Wextra -Wpedantic
CPPFLAGS = -Iinclude

.PHONY: compile clean run test test_e2e

compile: build/genius

build/genius: main.cpp src/genius.cpp include/genius.hpp
	mkdir -p build/
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) main.cpp src/genius.cpp -o $@

clean:
	rm -f build/genius
	@echo "Build clean successfull"
	rm -f build/unit_tests
	@echo "Unit tests clean successfull"
run: compile
	./build/genius
test: build/unit_tests
	./build/unit_tests
build/unit_tests: tests/unit/test_genius.cpp src/genius.cpp include/genius.hpp
	mkdir -p build/
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) tests/unit/test_genius.cpp src/genius.cpp -o $@

test_e2e: build/genius
	python -m unittest discover -s tests/e2e -v
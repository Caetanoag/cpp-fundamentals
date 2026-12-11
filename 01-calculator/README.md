# First Mini Project - CLI Calculator
A command-line calculator developed as the first mini project in my C++ learning roadmap. This project focuses on language fundamentals, memory management, numerical computing, modular programming, build systems, and automated software testing.

The primary objective is to develop a solid foundation in C++ for future applications in robotics, scientific computing, and systems programming.

![CLI Calculator demonstration](assets/screenshot.png)

## Running the application

### Requirements

- Clang++ with C++20 support
- GNU Make
- Python 3 (for E2E tests)

### Available commands

| Command | Description |
|---|---|
| `make` | Build the application |
| `make compile` | Compile the application |
| `make run` | Build and run the calculator |
| `make test` | Compile and execute unit tests |
| `make clean` | Remove compiled binaries |
| `./build/calculator` | Run the compiled application |
| `./build/unit_tests` | Execute the compiled unit tests |
| `make test_e2e` | Execute E2E tests in verbose mode |

All commands must be executed from the project root directory.

## Topics Researched

### C++ Fundamentals

- Variables and primitive data types
- Arithmetic, relational and logical operators
- Conditional statements (`if`, `else`)
- Switch statements
- Function declarations and definitions
- Function parameters and return values
- Namespaces
- Type conversion
- Standard Template Library (STL)
- Preprocessor directives

### Memory Management and Pointers

- Memory addresses
- Pointer declaration and dereferencing
- Pointer arithmetic
- Function pointers and callbacks
- Static and dynamic arrays
- C-style strings
- Stack and heap memory
- Dynamic memory allocation (`new[]`)
- Dynamic memory deallocation (`delete[]`)
- Memory leaks
- Out-of-bounds memory access
- Undefined behavior
- Introduction to RAII

### Standard Library

- `<iostream>` — Input and output streams
- `<algorithm>` — Standard algorithms
- `<charconv>` — Numeric conversions
- `<cstring>` — C-style string manipulation
- `<cmath>` — Mathematical functions
- `<cstdlib>` — Process exit codes
- `<cassert>` — Assertions
- `<iomanip>` — Output formatting
- `<limits>` — Numeric limits
- `<cstddef>` — Common definitions

### Input, Output and Error Handling

- Standard input (`stdin`)
- Standard output (`stdout`)
- Standard error (`stderr`)
- Stream extraction and insertion operators
- Stream state flags
- Input validation
- Numeric parsing
- Error handling
- Early returns
- Process exit codes

### Numerical Computing

- IEEE 754 floating-point arithmetic
- Double-precision floating-point representation
- Floating-point precision
- Rounding errors
- Significant digits
- Absolute and relative tolerances
- Exact and approximate comparisons
- Positive and negative infinity
- NaN (Not a Number)
- Signed zero
- Undefined mathematical operations
- Scientific notation
- Numerical overflow and underflow
- Numeric representation limits

### Software Architecture

- Modular programming
- Separation of concerns
- Header and source files
- Header guards
- Translation units
- Public interfaces
- Code reuse
- Code refactoring
- Project directory structure

### Compilation and Build Systems

- Clang++ compiler
- C++20 standard
- Compilation and linking
- Compiler flags and warnings
- Include directories
- Debug symbols
- Compiler optimization levels
- GNU Make
- Makefile variables
- Targets and prerequisites
- Build recipes
- Phony targets
- Automatic variables
- Dependency-based compilation
- Build artifact management

### Software Testing

- Automated testing
- Unit testing
- End-to-End (E2E) testing
- Black-box testing
- Assertions
- Edge cases
- Test parametrization
- Combinatorial testing
- Exhaustive testing over discrete input domains
- Expected results
- False positives and false negatives
- Floating-point comparisons
- Exit code validation
- Standard output and error validation

### Python for Automated Testing

- `unittest` module
- `subprocess` module
- Test classes and inheritance
- Automatic test discovery
- Test lifecycle
- Subtests
- Process execution
- Input simulation
- Output capture
- Process timeouts
- String parsing
- Numeric conversions
- Nested loops
- Automated test case generation
- Python as a reference for arithmetic results

### Development Tools

- LLVM toolchain
- Clangd
- Language Server Protocol (LSP)
- Clang-format
- Compilation databases
- Bear
- VS Code profiles
- Introduction to AddressSanitizer (ASan)
- Introduction to UndefinedBehaviorSanitizer (UBSan)
- Introduction to LeakSanitizer (LSan)

### Project Statistics

| Metric | Count |
|---|---:|
| Arithmetic operations | 4 |
| Unit test cases | 34 |
| E2E test cases | 2,134 |
| Total test cases | 2,168 |
| External testing libraries | 0 |


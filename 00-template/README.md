# Hello World CLI (USE AS TEMPLATE)

A simple command-line application that generates personalized greetings based on user input. The application validates the provided name and defaults to a standard "Hello, world!" greeting when the input is empty or contains no graphical characters.

This project focuses on string manipulation, iterators, lambda expressions, standard library algorithms, character classification, and automated input validation testing.

![Hello World CLI demonstration](assets/screenshot.png)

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
| `make run` | Build and run the application |
| `make test` | Compile and execute unit tests |
| `make clean` | Remove compiled binaries |
| `./build/hello` | Run the compiled application |
| `./build/unit_tests` | Execute the compiled unit tests |
| `make test_e2e` | Execute E2E tests in verbose mode |

All commands must be executed from the project root directory.

## Topics Researched

### C++ Fundamentals

- Lambda expressions
- Lambda capture lists
- Anonymous functions
- Automatic return type deduction
- Function objects
- Closure types
- Predicates
- Implicit type conversions
- Short-circuit evaluation
- Logical operators
- Namespaces
- Header protection with `#pragma once`

### Strings and Iterators

- `std::string`
- String concatenation
- String comparison
- String length and emptiness
- `std::string::empty()`
- `std::string::size()`
- `std::string::length()`
- Iterators
- `begin()` and `end()`
- Half-open intervals
- Empty ranges
- Null characters in C++ strings

### Standard Library

- `<string>` — String manipulation
- `<iostream>` — Input and output streams
- `<algorithm>` — Standard algorithms
- `<cctype>` — Character classification
- `<cstdlib>` — Process exit codes
- `<cassert>` — Assertions

### Standard Library Algorithms

- `std::any_of()`
- `std::all_of()`
- `std::none_of()`
- Predicate-based algorithms
- Iteration over ranges
- Conditional early termination

### Character Classification

- ASCII character representation
- Graphical characters
- Printable characters
- Whitespace characters
- Control characters
- `std::isgraph()`
- `std::isprint()`
- `std::isspace()`
- `std::iscntrl()`
- Signed and unsigned characters
- Undefined behavior in character classification
- Limitations of byte-based UTF-8 processing

### Input, Output and Validation

- `std::cin`
- `std::cout`
- `std::getline()`
- Formatted and unformatted input
- Input stream state validation
- End-of-file (EOF)
- Empty input handling
- Whitespace-only input validation
- Control character handling
- Early returns
- Process exit codes

### Terminal Fundamentals

- Escape sequences
- ANSI control sequences
- Keyboard input representation
- Special key combinations
- Hexadecimal byte representation
- Terminal interpretation of control characters
- Introduction to canonical and non-canonical terminal modes
- Differences between terminal input and pipe-based input

### Software Testing

- Unit testing with `assert()`
- End-to-End (E2E) testing
- Black-box testing
- Input validation testing
- String comparison assertions
- Edge cases
- Parameterized test cases
- Python `unittest`
- Python `subprocess`
- Subtests
- Standard input simulation
- Standard output capture
- Process timeouts

## Project Statistics

| Metric | Count |
|---|---:|
| Unit test cases | 2 |
| E2E test cases | 17 |
| Total test cases | 19 |
| External testing libraries | 0 |

# C++ Fundamentals

A collection of progressively challenging C++ mini projects developed to establish a solid foundation in systems programming, numerical computing, scientific computing, and robotics.

All projects are developed using C++20, with an emphasis on independent implementation, code quality, automated testing, and technical documentation.

## Toolchain

- C++20
- Clang++
- Clangd
- Clang-format
- GNU Make
- Python 3

## Project Template

The [00-template](00-template/) directory provides a reusable project structure for subsequent exercises.

It includes:

- Modular source and header files.
- Makefile with build, execution, testing, and cleanup targets.
- Unit testing infrastructure using C++ assertions.
- End-to-end testing infrastructure using Python.
- Clangd and Clang-format configurations.
- Git ignore rules.
- Standardized project documentation.

The template implements a simple Hello World CLI application, exploring string manipulation, lambda expressions, standard library algorithms, and input validation.

## Learning Roadmap

### Phase 01 — Fundamentals and CLI Applications

| # | Project | Status |
|---:|---|---|
| 00 | [Hello World — Project Template](00-template/) | Completed |
| 01 | [CLI Calculator](01-calculator/) | Completed |
| 02 | Temperature Converter | Pending |
| 03 | Guessing Game | Pending |
| 04 | Quadratic Equation Solver | Pending |
| 05 | Prime Number Generator | Pending |
| 06 | Number Base Converter | Pending |
| 07 | Rock, Paper, Scissors | Pending |
| 08 | Digital Clock | Pending |
| 09 | Tic-Tac-Toe | Pending |
| 10 | Termo CLI | Pending |

## Project Structure

Each project follows a common directory structure:

```
project/
├── assets/
├── include/
├── src/
├── tests/
│   ├── e2e/
│   └── unit/
├── .clang-format
├── .clangd
├── .gitignore
├── main.cpp
├── Makefile
└── README.md
```

## Available Commands

| Command | Description |
|---|---|
| `make` | Build the application |
| `make compile` | Compile the application |
| `make run` | Build and run the application |
| `make test` | Compile and execute unit tests |
| `make test_e2e` | Execute end-to-end tests |
| `make clean` | Remove compiled binaries |

Commands must be executed from the corresponding project directory.

## Learning Methodology

- Independent implementation of algorithms and applications.
- Progressive introduction of language features.
- Research through official documentation and technical references.
- Automated unit and end-to-end testing.
- Compiler warnings and runtime diagnostics.
- Documentation of researched topics and acquired knowledge.
- Continuous improvement through code review and refactoring.
- Reuse of development infrastructure across projects.

Each project has its own README documenting its requirements, execution instructions, researched topics, and testing statistics.

## Progress

| Metric | Count |
|---|---:|
| Planned mini projects | 65 |
| Completed mini projects | 1 |
| Reusable project templates | 1 |
| Unit test cases | 36 |
| End-to-end test cases | 2,151 |
| Total test cases | 2,187 |

The project template is excluded from the learning roadmap completion count but included in the testing statistics.
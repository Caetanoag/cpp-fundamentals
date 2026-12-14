# Second Mini Project - Temperature Converter TUI

An interactive terminal-based application developed in C++20 using Ncurses to convert temperatures between Celsius, Fahrenheit, and Kelvin.

Unlike the first project, which follows a sequential execution model, this application implements an event-driven interaction model, with keyboard navigation, state management, dynamic rendering, and interactive numerical input.

The primary objective is to explore Terminal User Interfaces (TUIs), modern C++ features, generic programming, and state-driven application architecture.

![TUI Conversion demonstration](assets/freeze.png)

## Features

- Interactive terminal user interface.
- Horizontal and vertical keyboard navigation.
- Independent source and destination unit selection.
- Circular menu navigation.
- Interactive numerical input.
- Support for negative and decimal values.
- Numerical input validation.
- Six temperature conversion operations.
- Formatted results with two decimal places.
- Automated unit testing.
- GitHub Actions integration.

## Running the Application

### Requirements

- Clang++ with C++20 and `std::format` support
- GNU Make
- Ncurses with wide-character support (`ncursesw`)
- Python 3 (for future E2E tests)
- UTF-8 compatible terminal

### Available Commands

| Command | Description |
|---|---|
| `make` | Build the application |
| `make compile` | Compile the application |
| `make run` | Build and run the application |
| `make test` | Compile and execute unit tests |
| `make clean` | Remove compiled binaries |
| `./build/temperature` | Run the compiled application |
| `./build/unit_tests` | Execute the compiled unit tests |
| `make test_e2e` | Execute E2E tests (pending implementation) |

All commands must be executed from the project root directory.

### Keyboard Controls

| Key | Action |
|---|---|
| Up Arrow | Navigate to the previous option |
| Down Arrow | Navigate to the next option |
| Left Arrow | Focus the source unit column |
| Right Arrow | Focus the destination unit column |
| Space | Select the focused unit |
| `i` | Enter numerical input mode |
| Enter | Confirm numerical input |
| Backspace | Remove the last character |
| Escape | Leave numerical input mode |
| `q` | Exit the application |

### Supported Conversions

| Source | Destination | Formula |
|---|---|---|
| Celsius | Kelvin | K = C + 273.15 |
| Celsius | Fahrenheit | F = C × 1.8 + 32 |
| Fahrenheit | Celsius | C = (F − 32) / 1.8 |
| Fahrenheit | Kelvin | K = (F − 32) / 1.8 + 273.15 |
| Kelvin | Celsius | C = K − 273.15 |
| Kelvin | Fahrenheit | F = (K − 273.15) × 1.8 + 32 |

## Topics Researched

### C++ Fundamentals

- Variables and primitive data types
- Signed and unsigned integers
- Implicit and explicit type conversions
- Type deduction with `auto`
- Constant expressions with `constexpr`
- The `[[nodiscard]]` attribute
- References and mutable references
- Constant references
- Pass-by-value and pass-by-reference
- Pointer declaration and dereferencing
- Nested namespaces
- Nested switch statements
- Modular arithmetic
- Structured bindings
- Raw string literals
- Early returns and control flow

### Containers and Data Structures

- `std::array`
- `std::vector`
- Fixed-size and dynamic containers
- Container selection criteria
- Element access and indexing
- Container size and iteration
- Struct declarations
- Aggregate initialization
- Designated initializers
- State representation using structured data

### Strings and Memory

- `std::string`
- `std::string_view`
- `const char*`
- Owning and non-owning string representations
- String lifetime management
- String conversions
- String concatenation
- Null-terminated strings
- `std::string::data()`
- `std::string::c_str()`
- `std::string::push_back()`
- `std::string::pop_back()`
- `std::string::clear()`
- String buffers
- Pointer arithmetic
- Passing strings to C-style APIs

### Generic Programming

- Function templates
- Template type parameters
- Template argument deduction
- Variadic templates
- Template parameter packs
- Function parameter packs
- Pack expansion
- Lvalue and rvalue references
- Forwarding references
- Perfect forwarding
- `std::forward()`
- Generic logging functions
- Compile-time format string validation

### Optional Values

- `std::optional<T>`
- `std::nullopt`
- Optional value initialization
- Optional value assignment
- Optional value reset
- Checking whether an optional contains a value
- Accessing optional values with `value()`
- Representing absent values without sentinel constants

### Standard Library

| Header | Researched Resources |
|---|---|
| `<array>` | Fixed-size containers |
| `<vector>` | Dynamic containers |
| `<string>` | String manipulation |
| `<string_view>` | Non-owning string representations |
| `<optional>` | Optional values |
| `<charconv>` | Numeric parsing |
| `<format>` | Modern string formatting |
| `<utility>` | Perfect forwarding |
| `<clocale>` | Locale configuration |
| `<cstdlib>` | Process exit codes |
| `<cassert>` | Assertions |
| `<cmath>` | Mathematical operations |
| `<iostream>` | Input and output streams |

### Numerical Parsing and Validation

- `std::from_chars()`
- `std::from_chars_result`
- `std::errc`
- Parsing floating-point values
- Pointer-based input ranges
- Validation of complete string consumption
- Invalid numeric representations
- Empty input handling
- Input buffer size limitations
- Parsing without exception-based error handling
- Separation between textual and numerical representations

### String Formatting

- `std::format()`
- `std::format_string<T>`
- Format placeholders
- Format specifiers
- Floating-point precision
- Decimal place formatting
- Compile-time format validation
- C-style formatting
- `%s`, `%.*s`, and `%.2f` format specifiers
- Differences between modern C++ and C-style formatting

### Terminal User Interfaces

- Terminal-based graphical interfaces
- Terminal initialization
- Terminal input and output modes
- Canonical and non-canonical input
- Character echo
- Cursor visibility
- Terminal coordinates
- Terminal rendering
- Screen buffers
- Keyboard event handling
- Special keyboard keys
- Arrow-key navigation
- Circular menu navigation
- Focus indicators
- Selection indicators
- Interactive input buffers
- ASCII art banners
- Unicode characters
- UTF-8 encoding
- Locale configuration

### Ncurses

| Function or Constant | Purpose |
|---|---|
| `initscr()` | Initialize the terminal interface |
| `endwin()` | Restore the terminal state |
| `cbreak()` | Disable line buffering while retaining signal processing |
| `noecho()` | Disable automatic input echo |
| `keypad()` | Enable special keyboard key handling |
| `curs_set()` | Configure cursor visibility |
| `getch()` | Read keyboard input |
| `addstr()` | Render strings |
| `mvprintw()` | Render formatted text at specific coordinates |
| `clear()` | Clear the screen and request a complete redraw |
| `erase()` | Clear the virtual screen |
| `refresh()` | Update the physical terminal display |
| `stdscr` | Default Ncurses window |
| `KEY_UP` | Up arrow event |
| `KEY_DOWN` | Down arrow event |
| `KEY_LEFT` | Left arrow event |
| `KEY_RIGHT` | Right arrow event |
| `KEY_ENTER` | Enter key event |
| `KEY_BACKSPACE` | Backspace key event |

### Event-Driven Programming

- Event-driven execution models
- Sequential versus event-driven interaction
- Event loops
- Blocking input
- Event dispatching
- Keyboard event processing
- Application states
- State transitions
- State-machine concepts
- Conditional rendering
- Separation between input processing and rendering
- State consistency
- Navigation state
- Selection state
- Numerical input state

### Numerical Computing

- Temperature conversion formulas
- Floating-point arithmetic
- Numerical precision
- Floating-point accumulation errors
- Absolute tolerance
- Approximate equality
- Numerical ranges
- Absolute zero
- Composition of mathematical functions
- Reuse of conversion functions
- Separation between numerical values and formatted representations

### Software Architecture

- Modular programming
- Separation of concerns
- Header and implementation files
- Public function interfaces
- Separation between conversion and presentation logic
- Input processing functions
- Rendering functions
- Application state management
- Function composition
- Code reuse
- Generic utility functions
- Integration with external libraries

### Compilation and Linking

- Clang++ compiler
- C++20 standard
- GNU Make
- Compiler warnings
- Header inclusion paths
- Linking external libraries
- Ncurses development libraries
- Wide-character library variants
- The `-lncursesw` linker flag
- Compilation and linking errors
- Reusable build targets

### Software Testing

- Automated unit testing
- Assertions with `assert()`
- Approximate floating-point comparisons
- Parameterized numerical tests
- Exhaustive testing over discrete numerical ranges
- Test result aggregation
- Test status representation
- Configurable test verbosity
- Generic logging
- Variadic templates applied to testing utilities
- Boundary values
- Floating-point iteration
- Test counting
- Continuous integration
- Introduction to pseudoterminal-based E2E testing

### Development Tools

- LLVM toolchain
- Clangd
- Clang-format
- GNU Make
- Git
- GitHub Actions
- Dynamic CI matrices
- Automatic project discovery
- Automated compilation
- Automated test execution
- Terminal screen recording

## Project Structure

    02-temperature-converter/
    ├── include/
    │   └── temperature.hpp
    ├── src/
    │   └── temperature.cpp
    ├── tests/
    │   └── unit/
    │       └── test_temperature.cpp
    ├── .clang-format
    ├── .clangd
    ├── .gitignore
    ├── main.cpp
    ├── Makefile
    └── README.md

## Unit Testing

The conversion functions are validated using automated C++ unit tests over predefined numerical ranges.

| Source Unit | Start | End | Step |
|---|---:|---:|---:|
| Kelvin | 0.00 | 546.30 | 0.1 |
| Celsius | -273.15 | 273.15 | 0.1 |
| Fahrenheit | -459.67 | 523.67 | 0.1 |

Each source unit is tested against its two supported destination units.

Floating-point results are compared using an absolute tolerance of `1e-9` to account for numerical representation and rounding differences.

## Continuous Integration

The application is automatically discovered by the repository's GitHub Actions workflow.

The CI pipeline performs:

- Dependency installation.
- Application compilation.
- Unit test compilation and execution.
- End-to-End test execution once implemented.

Compilation and unit testing have passed successfully in GitHub Actions. E2E testing remains pending.

## Project Statistics

| Metric | Count |
|---|---:|
| Supported temperature units | 3 |
| Conversion operations | 6 |
| Reported unit test cases | 41,514 |
| Reported unit test approval rate | 100% |
| E2E test cases | Pending |
| External runtime libraries | 1 |
| External testing libraries | 0 |

## Learning Outcomes

This project represents the transition from conventional command-line applications to interactive, event-driven terminal interfaces.

In addition to temperature conversion, the development process provided practical experience with modern C++ abstractions, generic programming, external library integration, numerical validation, and application state management.

The acquired knowledge will serve as a foundation for more complex terminal applications and future projects involving interactive systems, scientific computing, and robotics.
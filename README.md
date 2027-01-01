# Order Risk Analyzer

A C++20 console application for basic pre-trade risk validation of stock orders.

The application calculates the total value of a proposed order and checks it against two constraints: the available trading budget and the maximum permitted order value. An order that passes both checks requires an additional confirmation using a previously configured master password before it is approved.

**This project is an educational software engineering project. It does not execute real trades, connect to financial markets, or manage real capital.**

## Current Features

- **Order value calculation:** Calculates the total order value from the number of shares and the price per share.
- **Budget validation:** Ensures that an order does not exceed the available trading budget.
- **Order limit validation:** Checks the order against a configurable maximum order value.
- **Input validation:** Checks numeric input and rejects invalid or non-positive values.
- **Integer overflow protection:** Validates multiplication boundaries before calculating the order value.
- **Order confirmation:** Requires a second master password entry before approving an order that passes the risk checks.
- **Remaining budget calculation:** Displays the budget remaining after an approved order.

## Technical Implementation

The application is written in modern C++ and currently uses the following language and library features:

| Area | Implementation |
|---|---|
| Language standard | C++20 |
| Monetary values | `std::int64_t` |
| Input handling | `std::cin`, `std::getline()` |
| Validation | Stream state and value checks |
| Overflow protection | Pre-multiplication boundary check |
| Program structure | Multi-file C++ application |
| Compilation | GCC |

Monetary values are represented as integer values rather than floating-point numbers. This avoids floating-point rounding issues in the calculations performed by the application.

### Risk Validation

Before calculating the total order value, the application checks whether the multiplication of share quantity and share price could exceed the representable range of `std::int64_t`.

An order is approved for the confirmation stage only if both conditions are satisfied:

- The total order value does not exceed the maximum order limit.
- The total order value does not exceed the available trading budget.

## Security Considerations

The master password is currently used only as a basic confirmation mechanism within this learning application.

It is stored as plain text in memory and compared directly with the confirmation input. There is no password hashing, secure credential storage, or production-grade authentication mechanism.

**This implementation must not be used to protect real financial transactions or sensitive credentials.**

## Build and Run

### Requirements

- Linux or another GCC-compatible development environment
- GCC with C++20 support

### Compile

Run the following command from the project root:

```bash
g++ -std=c++20 -Wall -Wextra -pedantic-errors \
    -Iinclude src/main.cpp src/ordermath.cpp -o order
```

### Execute

```bash
./order
```

## Project Structure

The project follows a modular directory structure separating source files, public headers, development configuration, and project documentation.

```text
order-analyzer/
├── .github/                 # GitHub workflows (planned)
├── .vscode/
│   ├── launch.json
│   └── tasks.json
├── docs/
│   ├── LASTENHEFT.md
│   └── ROADMAP.md
├── include/
│   └── ordermath.h
├── src/
│   ├── main.cpp
│   └── ordermath.cpp
├── tests/                   # Automated tests (planned)
├── .gitignore
└── README.md
```

The directory structure is designed to support future modular development as the application grows.

## Long-Term Project Vision

The Order Risk Analyzer is intended to become the foundation for a larger modular C++ trading simulation.

Planned development areas include:

- Modular order management
- Order book implementation
- Matching engine with price-time priority
- Simulated market participants
- Market and trading simulation
- Risk management and performance analysis

These are long-term development goals, not features of the current application.

## Engineering and Learning Objectives

The project is also a practical environment for developing deeper systems engineering skills.

Key learning areas include:

- Modern C++ and software architecture
- Data structures, algorithms, and memory management
- Testing, debugging, and software quality
- Linux system programming and operating system fundamentals
- Computer architecture, memory hierarchies, and cache behavior
- Performance measurement, profiling, and low-latency engineering
- Kernel observability and eBPF

The guiding engineering principle is:

> First make it correct. Then understand it. Finally measure and optimize it.

## Project Status

**Early development – January 2027**

The current implementation provides basic order risk validation. The next development steps focus on reviewing the existing implementation, improving its architecture, and establishing a solid foundation for future components.

For detailed requirements and development milestones, see:

- [Project Requirements](docs/LASTENHEFT.md)
- [Development Roadmap](docs/ROADMAP.md)
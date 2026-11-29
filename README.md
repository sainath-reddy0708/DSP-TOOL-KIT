# DSP Toolkit

## Description
DSP Toolkit is a C++ based application that implements
fundamental Digital Signal Processing operations.
It provides a menu-driven interface to generate,
analyze, transform, and process discrete-time signals.

## Features
- Signal Generation
- Signal Sampling
- Signal Quantization
- Linear Convolution
- Cross Correlation
- Discrete Fourier Transform (DFT)
- Moving Average Filtering
- Signal Energy and Power Calculation

## Technologies Used
- Programming Language: C++
- Standard: C++17
- Compiler: GCC / G++
- Concepts: Digital Signal Processing
- Testing: C++ Assertions
- Build Tool: GNU Make

## Repository Structure
DSP-Toolkit/
│
├── src/
│   ├── main.cpp
│   ├── algorithm.cpp
│   └── utilities.cpp
│
├── include/
│   └── project.h
│
├── tests/
│   └── test.cpp
│
├── data/
│   ├── sample_input.txt
│   └── sample_output.txt
│
├── docs/
│   └── working_principle.md
│
├── README.md
├── Makefile
└── LICENSE

## Compilation

g++ -std=c++17 -Iinclude src/main.cpp src/algorithm.cpp src/utilities.cpp -o dsp_toolkit

## Execution

./dsp_toolkit

## Run Tests

make test

## Sample Input

Input for Linear Convolution:

    4
    3
    1 2 3
    2
    1 1
    0

## Sample Output

    Enter your choice: 4

    Enter length of first signal: 3
    Enter first signal:
    1 2 3

    Enter length of second signal: 2
    Enter second signal:
    1 1

    Signal Output:
    1 3 5 3

    Enter your choice: 0
    Exiting DSP Toolkit...

## Scope
- The project focuses on implementing fundamental Digital Signal Processing operations, including signal generation, sampling, quantization, convolution, correlation, and Fourier transform analysis.
- It provides a modular C++ environment for processing discrete-time signals, applying basic digital filters, and calculating signal energy and average power for educational and experimental purposes.

## Applications
1. Understanding fundamental DSP algorithms.
2. Discrete-time signal analysis.
3. Educational signal processing experiments.
4. Studying frequency-domain transformations.
5. Testing basic digital filtering techniques.

## Limitations
1. Supports only real-valued input signals.
2. DFT implementation uses a basic O(N^2) algorithm.
3. Sampling does not include anti-aliasing filters.
4. Quantization uses uniform quantization only.
5. Filtering is limited to a moving average filter.

## Author
Sainath Reddy

## Language
C++ Programming language

## Domain
Electronics and Communication Engineering(ECE)

## License
Released under the MIT License.see LICENSE

# Working Principle of DSP Toolkit

The DSP Toolkit is a menu-driven C++ application
designed to perform basic digital signal processing
operations on discrete-time signals.

## 1. Signal Generation
Generates a discrete sinusoidal signal using
amplitude, frequency, phase, and sample count.

## 2. Signal Sampling
Selects samples from the original signal at
a specified sampling interval.

## 3. Signal Quantization
Converts signal amplitudes into a finite number
of uniformly spaced amplitude levels.

## 4. Linear Convolution
Performs convolution between two discrete-time
sequences to calculate the resulting signal.

## 5. Cross Correlation
Measures the similarity between two signals
at different relative time shifts.

## 6. Discrete Fourier Transform
Converts a discrete-time signal into its
frequency-domain complex representation.

## 7. Moving Average Filter
Smooths a signal by calculating the average
of the current and previous samples.

## 8. Signal Energy and Power
Calculates the total squared amplitude and
average power of the input signal.

## Overall Operation
The user selects an operation through the menu.
The input signals and parameters are passed to
the corresponding algorithm functions.
The results are calculated and displayed
through the command-line interface.

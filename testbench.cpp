#include "project.h"
#include <cassert>
#include <cmath>

bool approximatelyEqual(double a, double b)
{
    return fabs(a - b) < 1e-6;
}

int main()
{
    // Test Signal Generation
    vector<double> signal = generateSignal(4, 1, 0.25, 0);

    assert(signal.size() == 4);
    assert(approximatelyEqual(signal[0], 0));

    // Test Sampling
    vector<double> input = {1, 2, 3, 4, 5, 6};

    vector<double> sampled = sampleSignal(input, 2);

    assert(sampled.size() == 3);
    assert(sampled[0] == 1);
    assert(sampled[1] == 3);
    assert(sampled[2] == 5);

    // Test Quantization
    vector<double> quantized = quantizeSignal(input, 3);

    assert(quantized.size() == input.size());

    // Test Convolution
    vector<double> x = {1, 2, 3};
    vector<double> h = {1, 1};

    vector<double> conv = convolution(x, h);

    assert(conv.size() == 4);
    assert(conv[0] == 1);
    assert(conv[1] == 3);
    assert(conv[2] == 5);
    assert(conv[3] == 3);

    // Test Correlation
    vector<double> corr = correlation(x, x);

    assert(corr.size() == 5);
    assert(corr[2] == 14);

    // Test DFT
    vector<double> dftInput = {1, 1, 1, 1};

    vector<complex<double>> spectrum = dft(dftInput);

    assert(spectrum.size() == 4);
    assert(approximatelyEqual(abs(spectrum[0]), 4));

    // Test Moving Average Filter
    vector<double> filtered = movingAverageFilter(input, 2);

    assert(filtered.size() == 6);
    assert(approximatelyEqual(filtered[1], 1.5));

    // Test Energy
    assert(calculateEnergy(x) == 14);

    // Test Power
    assert(approximatelyEqual(calculatePower(x), 14.0 / 3));

    cout << "All DSP Toolkit tests passed successfully!\n";

    return 0;
}

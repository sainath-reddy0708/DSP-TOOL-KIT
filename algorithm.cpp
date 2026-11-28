#include "project.h"
#include <cmath>
#include <algorithm>

const double PI = 3.14159265358979323846;

// Signal Generation
vector<double> generateSignal(int n, double amplitude,
                              double frequency, double phase)
{
    vector<double> signal;

    if(n <= 0)
        return signal;

    for(int i = 0; i < n; i++)
    {
        double value = amplitude *
                       sin(2 * PI * frequency * i + phase);

        signal.push_back(value);
    }

    return signal;
}

// Sampling
vector<double> sampleSignal(const vector<double>& signal,
                            int factor)
{
    vector<double> result;

    if(factor <= 0)
        return result;

    for(size_t i = 0; i < signal.size(); i += factor)
        result.push_back(signal[i]);

    return result;
}

// Uniform Quantization
vector<double> quantizeSignal(const vector<double>& signal,
                              int levels)
{
    vector<double> result;

    if(signal.empty() || levels <= 0)
        return result;

    double minimum = *min_element(signal.begin(), signal.end());
    double maximum = *max_element(signal.begin(), signal.end());

    if(maximum == minimum)
        return signal;

    double step = (maximum - minimum) / (levels - 1);

    if(levels == 1)
        return vector<double>(signal.size(), minimum);

    for(double value : signal)
    {
        int index = round((value - minimum) / step);

        result.push_back(minimum + index * step);
    }

    return result;
}

// Linear Convolution
vector<double> convolution(const vector<double>& x,
                           const vector<double>& h)
{
    if(x.empty() || h.empty())
        return {};

    vector<double> result(x.size() + h.size() - 1, 0);

    for(size_t i = 0; i < x.size(); i++)
    {
        for(size_t j = 0; j < h.size(); j++)
        {
            result[i + j] += x[i] * h[j];
        }
    }

    return result;
}

// Cross Correlation
vector<double> correlation(const vector<double>& x,
                           const vector<double>& y)
{
    if(x.empty() || y.empty())
        return {};

    vector<double> result(x.size() + y.size() - 1, 0);

    int minLag = -(static_cast<int>(y.size()) - 1);
    int maxLag = static_cast<int>(x.size()) - 1;

    for(int lag = minLag; lag <= maxLag; lag++)
    {
        double sum = 0;

        for(int i = 0; i < static_cast<int>(x.size()); i++)
        {
            int j = i - lag;

            if(j >= 0 && j < static_cast<int>(y.size()))
                sum += x[i] * y[j];
        }

        result[lag - minLag] = sum;
    }

    return result;
}

// Discrete Fourier Transform
vector<complex<double>> dft(const vector<double>& signal)
{
    int N = signal.size();

    vector<complex<double>> result(N);

    for(int k = 0; k < N; k++)
    {
        complex<double> sum(0, 0);

        for(int n = 0; n < N; n++)
        {
            double angle = -2 * PI * k * n / N;

            complex<double> twiddle(cos(angle), sin(angle));

            sum += signal[n] * twiddle;
        }

        result[k] = sum;
    }

    return result;
}

// Moving Average Filter
vector<double> movingAverageFilter(const vector<double>& signal,
                                   int window)
{
    vector<double> result;

    if(window <= 0 || signal.empty())
        return result;

    for(size_t i = 0; i < signal.size(); i++)
    {
        double sum = 0;
        int count = 0;

        int start = max(0, static_cast<int>(i) - window + 1);

        for(int j = start; j <= static_cast<int>(i); j++)
        {
            sum += signal[j];
            count++;
        }

        result.push_back(sum / count);
    }

    return result;
}

// Signal Energy
double calculateEnergy(const vector<double>& signal)
{
    double energy = 0;

    for(double value : signal)
        energy += value * value;

    return energy;
}

// Average Signal Power
double calculatePower(const vector<double>& signal)
{
    if(signal.empty())
        return 0;

    return calculateEnergy(signal) / signal.size();
}

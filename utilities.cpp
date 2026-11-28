#include "project.h"

void displayMenu()
{
    cout << "\n================================\n";
    cout << "         DSP TOOLKIT\n";
    cout << "================================\n";

    cout << "1. Signal Generation\n";
    cout << "2. Signal Sampling\n";
    cout << "3. Signal Quantization\n";
    cout << "4. Linear Convolution\n";
    cout << "5. Cross Correlation\n";
    cout << "6. Discrete Fourier Transform\n";
    cout << "7. Moving Average Filter\n";
    cout << "8. Signal Energy and Power\n";
    cout << "0. Exit\n";

    cout << "================================\n";
}

void printSignal(const vector<double>& signal)
{
    cout << "\nSignal Output:\n";

    if(signal.empty())
    {
        cout << "No output available.\n";
        return;
    }

    for(size_t i = 0; i < signal.size(); i++)
        cout << signal[i] << " ";

    cout << endl;
}

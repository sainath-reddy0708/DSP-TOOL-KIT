#include "project.h"

int main()
{
    int choice, n, factor, levels, window;
    double amplitude, frequency, phase;

    vector<double> x, y, result;

    do
    {
        displayMenu();

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter number of samples: ";
                cin >> n;

                cout << "Enter amplitude: ";
                cin >> amplitude;

                cout << "Enter frequency: ";
                cin >> frequency;

                cout << "Enter phase (radians): ";
                cin >> phase;

                result = generateSignal(n, amplitude,
                                        frequency, phase);

                printSignal(result);
                break;

            case 2:
                cout << "Enter number of samples: ";
                cin >> n;

                x.resize(n);

                cout << "Enter signal values:\n";
                for(int i = 0; i < n; i++)
                    cin >> x[i];

                cout << "Enter sampling factor: ";
                cin >> factor;

                result = sampleSignal(x, factor);
                printSignal(result);
                break;

            case 3:
                cout << "Enter number of samples: ";
                cin >> n;

                x.resize(n);

                cout << "Enter signal values:\n";
                for(int i = 0; i < n; i++)
                    cin >> x[i];

                cout << "Enter quantization levels: ";
                cin >> levels;

                result = quantizeSignal(x, levels);
                printSignal(result);
                break;

            case 4:
                cout << "Enter length of first signal: ";
                cin >> n;

                x.resize(n);

                cout << "Enter first signal:\n";
                for(int i = 0; i < n; i++)
                    cin >> x[i];

                cout << "Enter length of second signal: ";
                cin >> n;

                y.resize(n);

                cout << "Enter second signal:\n";
                for(int i = 0; i < n; i++)
                    cin >> y[i];

                result = convolution(x, y);
                printSignal(result);
                break;

            case 5:
                cout << "Enter length of first signal: ";
                cin >> n;

                x.resize(n);

                cout << "Enter first signal:\n";
                for(int i = 0; i < n; i++)
                    cin >> x[i];

                cout << "Enter length of second signal: ";
                cin >> n;

                y.resize(n);

                cout << "Enter second signal:\n";
                for(int i = 0; i < n; i++)
                    cin >> y[i];

                result = correlation(x, y);
                printSignal(result);
                break;

            case 6:
                cout << "Enter number of samples: ";
                cin >> n;

                x.resize(n);

                cout << "Enter signal values:\n";
                for(int i = 0; i < n; i++)
                    cin >> x[i];

                {
                    vector<complex<double>> spectrum = dft(x);

                    cout << "\nDFT Magnitude Spectrum:\n";

                    for(size_t i = 0; i < spectrum.size(); i++)
                        cout << abs(spectrum[i]) << " ";

                    cout << endl;
                }
                break;

            case 7:
                cout << "Enter number of samples: ";
                cin >> n;

                x.resize(n);

                cout << "Enter signal values:\n";
                for(int i = 0; i < n; i++)
                    cin >> x[i];

                cout << "Enter filter window size: ";
                cin >> window;

                result = movingAverageFilter(x, window);
                printSignal(result);
                break;

            case 8:
                cout << "Enter number of samples: ";
                cin >> n;

                x.resize(n);

                cout << "Enter signal values:\n";
                for(int i = 0; i < n; i++)
                    cin >> x[i];

                cout << "Signal Energy: "
                     << calculateEnergy(x) << endl;

                cout << "Average Power: "
                     << calculatePower(x) << endl;
                break;

            case 0:
                cout << "Exiting DSP Toolkit...\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while(choice != 0);

    return 0;
}

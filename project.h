#ifndef PROJECT_H
#define PROJECT_H

#include <iostream>
#include <vector>
#include <complex>
#include <string>

using namespace std;

vector<double> generateSignal(int n, double amplitude,
                              double frequency, double phase);

vector<double> sampleSignal(const vector<double>& signal, int factor);

vector<double> quantizeSignal(const vector<double>& signal, int levels);

vector<double> convolution(const vector<double>& x,
                           const vector<double>& h);

vector<double> correlation(const vector<double>& x,
                            const vector<double>& y);

vector<complex<double>> dft(const vector<double>& signal);

vector<double> movingAverageFilter(const vector<double>& signal,
                                   int window);

double calculateEnergy(const vector<double>& signal);

double calculatePower(const vector<double>& signal);

void printSignal(const vector<double>& signal);
void displayMenu();

#endif

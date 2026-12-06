#include <iostream>
#include <cmath>
using namespace std;

// Function definition
double f(double x) {
    return x * exp(x);
}

int main() {
    double h = 0.1;
    double f18 = 10.889365;
    double f19 = 12.703199;
    double f20 = 14.778112;
    double f21 = 17.148957;
    double f22 = 19.855030;

    // Three-point forward difference
    double forward3 = (-3*f20 + 4*f21 - f22) / (2*h);

    // Three-point backward difference
    double backward3 = (f18 - 4*f19 + 3*f20) / (2*h);

    // Five-point midpoint formula
    double midpoint5 = (f18 - 8*f19 + 8*f21 - f22) / (12*h);

    // Exact
    double exact = exp(2.0) * (2.0 + 1.0);

    cout << "Three-point forward difference: " << forward3 << endl;
    cout << "Three-point backward difference: " << backward3 << endl;
    cout << "Five-point midpoint formula: " << midpoint5 << endl;
    cout << "Exact derivative f'(2.0): " << exact << endl;

    return 0;
}

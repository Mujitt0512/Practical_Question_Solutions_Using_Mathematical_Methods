#include <iostream>
#include <cmath>
using namespace std;

double f(double x) {
    return x * exp(x);
}

int main() {
    double h = 0.1;

    // 2D array: each row is {x, f(x)}
    double array[5][2] = {
        {1.8, 10.889365},
        {1.9, 12.703199},
        {2.0, 14.778112},
        {2.1, 17.148957},
        {2.2, 19.855030}
    };

    // Loop through indices where formulas are valid
    for (int i = 2; i < 3; i++) {  // here i=2 corresponds to x = 2.0
        double forward3  = (-3*array[i][1] + 4*array[i+1][1] - array[i+2][1]) / (2*h);
        double backward3 = (array[i-2][1] - 4*array[i-1][1] + 3*array[i][1]) / (2*h);
        double midpoint5 = (array[i-2][1] - 8*array[i-1][1] + 8*array[i+1][1] - array[i+2][1]) / (12*h);

        double exact = exp(array[i][0]) * (array[i][0] + 1); // differentiation of f(x)

        cout << "At x = " << array[i][0] << endl; // the array location at i = 2 (i.e third row) and 1st column
        cout << "  Three-point forward difference: " << forward3 << endl;
        cout << "  Three-point backward difference: " << backward3 << endl;
        cout << "  Five-point midpoint formula: " << midpoint5 << endl;
        cout << "  Exact derivative: " << exact << endl;
    }

    return 0;
}
#include <iostream>
#include <cmath>
using namespace std;

// Function to implement f(x)
double F(double x) {
    return log(5 + x);
}

// Function to implement Lagrange polynomial 
double L(int j, double x, double X[], int n) {
    double result = 1.0;
    for (int i = 0; i < n; i++) {
        if (i != j) {
            result *= (x - X[i]) / (X[j] - X[i]);
        }
    }
    return result;
}

int main() {
    
    double X[3] = {0.0, 0.6, 0.9};
    int n = 3;

    double x = 0.75;
    double Fx = F(x);

    // Compute P(x) 
    double Px = 0.0;
    for (int j = 0; j < n; j++) {
        Px += (F(X[j]) * L(j, x, X, n));
    }

    cout << "The value of F(" << x << ") = " << Fx << "\n";
    cout << "The value of P(" << x << ") = " << Px << "\n";
    cout << "The absolute Error = " <<abs(Fx - Px) << "\n";

    return 0;
}
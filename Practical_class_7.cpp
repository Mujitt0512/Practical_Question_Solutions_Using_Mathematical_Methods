#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

// Define the function f(x)
double f(double x) {
    return 2*pow(x,2) + log(pow(x,2));
}

"Exact integral using numerical approximation (high precision)
double exactIntegral(double a, double b) {
    // Use Simpson's rule with very large n for  reference
    int n = 1000000; 
    double h = (b-a)/n;
    double sum = f(a) + f(b);
    for(int i=1; i<n; i++) {
        if(i % 2 == 0) sum += 2*f(a + i*h);
        else sum += 4*f(a + i*h);
    }
    return (h/3)*sum;
}"
//Exact integral 
double exactIntegral(double a, double b) {
     f(x) = 2/3 * pow(x,2) + 2 *( x * log(x) - x);
    return f(b) - f(a);
}

// Trapezoidal Rule
double trapezoidal(double a, double b, int n) {
    double h = (b-a)/n;
    double sum = f(a) + f(b);
    for(int i=1; i<n; i++) sum += 2*f(a + i*h);
    return (h/2)*sum;
}

// Simpson’s 1/3 Rule (n must be even)
double simpson13(double a, double b, int n) {
    if(n % 2 != 0) n++; // force n to be even
    double h = (b-a)/n;
    double sum = f(a) + f(b);
    for(int i=1; i<n; i++) {
        if(i % 2 == 0) sum += 2*f(a + i*h);
        else sum += 4*f(a + i*h);
    }
    return (h/3)*sum;
}

// Simpson’s 3/8 Rule (n must be multiple of 3)
double simpson38(double a, double b, int n) {
    while(n % 3 != 0) n++; // force n to be multiple of 3
    double h = (b-a)/n;
    double sum = f(a) + f(b);
    for(int i=1; i<n; i++) {
        if(i % 3 == 0) sum += 2*f(a + i*h);
        else sum += 3*f(a + i*h);
    }
    return (3*h/8)*sum;
}

int main() {
    double a = 2.0, b = 4.0;
    double exact = exactIntegral(a, b);

    cout << fixed << setprecision(8);
    cout << "Exact Integral ≈ " << exact << endl << endl;

    // Test different n values
    for(int n=2; n<=20; n++) {
        double trap = trapezoidal(a, b, n);
        double s13  = simpson13(a, b, n);
        double s38  = simpson38(a, b, n);

        cout << "n = " << n << endl;
        cout << "  Trapezoidal: " << trap 
             << " | Error = " << fabs(trap - exact) << endl;
        cout << "  Simpson 1/3: " << s13  
             << " | Error = " << fabs(s13 - exact) << endl;
        cout << "  Simpson 3/8: " << s38  
             << " | Error = " << fabs(s38 - exact) << endl;
        cout << "-----------------------------------------" << endl;
    }

    return 0;
}
#include <iostream>
#include <cmath>
using namespace std;

double Exact_function(double x){
    return 0.667*pow(x,3) + 4*((x*log (x))-(x));


}
double f(double x) {
    return 2 * x * x + log(pow(x, 4));
}

// Trapezoidal Rule
double trapezoidal(double a, double b, double h) {
    int n = (b - a) / h;
    double sum = f(a) + f(b);
    for (int i = 1; i < n; i++) {
        sum += 2 * f(a + i * h);
    }
    return (h / 2) * sum;
}

// Simpson’s 1/3 Rule
double simpson13(double a, double b, double h) {
    int n = (b - a) / h;
    double sum = f(a) + f(b);
    for (int i = 1; i < n; i++) {
        if (i % 2 == 0)
            sum += 2 * f(a + i * h);
        else
            sum += 4 * f(a + i * h);
    }
    return (h / 3) * sum;
}

// Simpson’s 3/8 Rule
double simpson38(double a, double b, double h) {
    int n = (b - a) / h;
    double sum = f(a) + f(b);
    for (int i = 1; i < n; i++) {
        if (i % 3 == 0)
            sum += 2 * f(a + i * h);
        else
            sum += 3 * f(a + i * h);
    }
    return (3 * h / 8) * sum;
}

int main() {
    double a = 2.0, b = 3.5, h = 0.1;

    double trapezoida = trapezoidal(a, b, h);
    double simpson_13 = simpson13(a, b, h);
    double simpson_38 = simpson38(a, b, h);
    double absol = Exact_function(b) - Exact_function(a);

    //Errors
    double error1 = absol - trapezoida;
    double error2 = absol - simpson_13;
    double error3 = absol - simpson_38;
    

      

    cout << "Numerical Integration Results:" << endl;
    cout << "The Absolute value: "<<absol<< endl << endl;
    cout << "Trapezoidal Rule: " << trapezoida << endl;
    cout << "Error in trapezoidal: "<< error1 << endl << endl;
    cout << "Simpson 1/3 Rule: " << simpson_13 << endl;
    cout << "Error in simpson_13:  "<< error2 << endl << endl;
    cout << "Simpson 3/8 Rule: " << simpson_38 << endl;
    cout << "Error in simpson_38: "<< error3 << endl;

    return 0;
}
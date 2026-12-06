#include<iostream>
#include<cmath>
using namespace std;

double f( double x){
    return (2*(x*x)) + (log(x*x*x*x));
}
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

    double Trapezoidal= trapezoidal(a, b, h);
    double simpson_13 = simpson13(a, b, h);
    double simpson_38 = simpson38(a, b, h);

    cout << "Numerical Integration Results:" << endl;
    cout << "Trapezoidal Rule: " <<Trapezoidal << endl;
    cout << "Simpson 1/3 Rule: " << simpson_13 << endl;
    cout << "Simpson 3/8 Rule: " << simpson_38 << endl;

    return 0;
}
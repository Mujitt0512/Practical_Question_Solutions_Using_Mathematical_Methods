#include <iostream>
#include <cmath>
#include <vector>

using namespace std;

int n = 2;
double x[3] = {0,0.6,0.9};
double X = 0.75;

double FUNCT(double X) {

    return log(5 + X);
}

float Lx(int i, double x[]) {
    double result = 1.0;

    for (int j = 0; j <= n; j++) {

        if (j != i) {
            result = result * ((X - x[j])/(x[i] - x[j]));
            }
        }
         float Lx = result;
    return Lx;
}
int main() {
    float sum = 0;
    int i = 0;

    for (int j = 0; j <= n; j++){
        sum = sum + (FUNCT(x[j])*Lx(i,x));
        i++;
        }
cout<< sum;




        return 0;
}
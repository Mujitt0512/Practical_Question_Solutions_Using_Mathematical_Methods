#include<iostream>
#include<cmath>
using namespace std;

double f(double x){
    return pow(x,2) * pow(sin(5*x + 1),2);
}
double f_5p(double x, double h){
    return (f(x-2*h) - 8 * f(x-h) + 8 * f(x+h) - f(x+2*h))/(12 * h);
}
//Note: the derivative given in the question
double f_derivative(double x){
    return 2 * x * pow(sin(5*x + 1),2) - (2.5 * pow(x,2)* sin(5*x + 1));
}
//Correct derivative
double f_derivative2(double x){
    return 2 * x * pow(sin(5*x + 1),2) + 10 * pow(x,2) * sin(5*x + 1) * cos(5*x +1);
}
int main(){
    double x;
    double h; // h = 0.001 from question
     double minErr = 10;
        double bestappr ;
        double bestH;
    cout<<"Enter the value of x:\n";
    cin>> x ;
    cout<<"The value for the f("<<x<<") is: "<< f(x)<<"\n";
    cout<<"The actual derivative of f("<<x<<") is:(given) "<<f_derivative(x)<<"\n";
    cout<<"The actual derivative of f("<<x<<") is:(obtained) "<<f_derivative2(x)<<"\n";
    cout<<"Enter the value of h:\n";
    cin>> h;
    for (double H = h; h <=0.12; h +=0.01){
        double approx = f_5p(x,h);
        double err;
       
        err = abs(f_derivative2(x)- f_5p(x,h));
    
        cout<< "The value of f("<<x<<") using 5-point end formula at h = "<<h<<" is: "<<f_5p(x,h)<<" and its error is: "<<err<<"\n";
        
        //comparing values...
        if (err < minErr){
            minErr = err;
            bestappr = approx;
            bestH = h;
        }
       
        
    } cout<< "\n\n****The best f'("<<x<<") value is "<<bestappr<<" at h = "<<bestH<<" and minimum error "<<minErr<<"****\n\n";

}

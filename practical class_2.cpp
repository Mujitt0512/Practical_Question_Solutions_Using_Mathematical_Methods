#include <iostream>
#include <cmath>
using namespace std;

// array as a global variable
double Rnumbers[100][2];
const double G = 6.67e-11;
const double M = 6.0e24;
const double R = 6371e3;


// declare a function
double gravit(double H){
     return (G * M)/(pow((R + H), 2));

}
int main(){
    int row = 0;
    double g;

 for(int H = 100; H <= 10000; H += 100)
    {
        
        double height = H * 1000;
        double g = gravit(height); 

        Rnumbers[row][0] = H;          
        Rnumbers[row][1] = gravit(height);
        row++;
    }

    for(int i = 1; i <= 100; i++){
        cout << " At Height "<< Rnumbers[i][0] <<" km, " 
             << " the value of  Gravity " << Rnumbers[i][1]<<"\n";
        


    }
}
    
     
#include<iostream>
#include<cmath>
using namespace std;
//define global variables
double m =0.05, T = 0.04, a = 0.02 ;
const double PIE = 180.0;


double NMF(int i,int n){
    double NMF0= sqrt(T/(m*a));

  double NMF=2*((NMF0*NMF0)*(1-cos((i*PIE)/(n+1))));
   return NMF;
}
double amplit(int r, int i ,int n){
    double amplit= sin((r*i*PIE)/(n+1));
return amplit;
}
int main(){

    int n;
    cout << "enter the number masses:"<< endl;
    cin >> n;
    double answer1, answer2;
    for (int i=1 ; i<=n; i++){
        answer1= NMF(i,n);
        cout<< "The value of the NMF at "<< i<<" is:" <<answer1<<"\n";
        
    }
    for (int i=1 ; i<=n; i++){
    for (int r=1 ; r<=n; r++){
         answer2= amplit(r,i,n);
        cout<< "The values of the Amplitudes at "<< i<<" are:" <<answer2<<"\n";
        

    }}
}

    
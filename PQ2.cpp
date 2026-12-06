#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;
int T0 = 23 + 273, P0 = 101300, h0 = 0;   //convert temperature to kelvin
double a = 5.58/1000;         // convert per km to per m
double ep = 5.823;
int h;
double T(int h){
    return T0 - a * (h - h0);
}
double P(int h){
    return P0 * pow((T(h)/T0),ep);
}
int main(){
    ofstream file("question.txt");
    file<< "height(m)\t Temperature(K) \t Pressure(pa)"<<endl;
    for (int h = 50; h <= 16000; h += 50){
        file<< h<<"\t\t  " << T(h)<<"    \t\t"<< P(h)<< endl;
    }
    file.close();
    cout <<"file saved successfully";
}
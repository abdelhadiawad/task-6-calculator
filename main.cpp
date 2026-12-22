#include <iostream>
#include <cmath>
#include<vector>
using namespace std;
vector<double> solvequadratic(double a,double b,double c){
    double d=b*b-4*a*c;
    if(d<0){
        return {};
    }
       double X1= (-b + sqrt(d))/(2*a);
       double X2= (-b - sqrt(d))/(2*a);
        return{X1,X2};
    
}

int main(){


    return 0;
}

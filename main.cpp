#include <iostream>
#include <cmath>

using namespace std;
void solvequadratic(double a,double b,double c){
    double d=b*b-4*a*c;
    if(d<0){
        cout<<"no real roots"<<endl;
    }else{
        cout<<"X1= "<<(-b + sqrt(d))/(2*a)<<endl;
        cout<<"X2= "<<(-b - sqrt(d))/(2*a)<<endl;
    }
}

int main(){


    return 0;
}

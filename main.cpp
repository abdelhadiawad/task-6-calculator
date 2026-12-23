#include <iostream>
#include <cmath>

using namespace std;
double add(double a, double b){
    return a+b;
}
int main(){
double num1 , num2 ;

cout <<"Enter first number : ";
cin>>num1;

cout <<"Enter second number : ";
cin>>num2;

cout << "Reselt of addition:  "<<add(num1 , num2)<<endl;


    return 0;
}

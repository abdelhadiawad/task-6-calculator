#include <iostream>
#include <cmath>

using namespace std;

double square(double num){
    return num * num;
}
int main(){
double num;
cout<<"ENTER THE NUMBER : "<<endl;
cin>>num;
cout<<"THE SQUARE OF THE NUMBER IS : "<<square(num);
    return 0;
}

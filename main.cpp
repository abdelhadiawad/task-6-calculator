#include <iostream>
#include <cmath>

using namespace std;

double cube (double c){
     return c*c*c;
}

int main(){
     double c;
     cin >> c;
     cout << cube(c) << endl;

    return 0;
}

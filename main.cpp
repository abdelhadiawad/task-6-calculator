#include <iostream>
#include <cmath>

using namespace std;

double subtract(double a, double b) {
    return a - b;
}

int main() {
    double a, b;
    cin >> a >> b;
    cout << subtract(a, b) << endl;
    return 0;
}
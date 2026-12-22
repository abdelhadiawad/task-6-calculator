#include <iostream>
#include <cmath>
using namespace std;
double calculateSin (double angle) {
    return sin (angle * 3.141592654 / 180);
}
int main()
{
    double angle;
    cout << "enter the angle : ";
    cin >> angle;
    cout << "sin = " << calculateSin(angle);
    return 0;
}
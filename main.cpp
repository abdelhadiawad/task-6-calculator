#include <iostream>
#include <cmath>
using namespace std;

double squareRoot(double num) {
    if (num < 0) {
        cout << "Invalid input! Cannot calculate square root of a negative number.\n";
        return -1;
    }
    return sqrt(num);
}

double cubeRoot(double num) {
    return cbrt(num);
}

int main() {
    double num;
    int choice;

    cout << "Choose an operation:\n";
    cout << "1. Square Root\n";
    cout << "2. Cube Root\n";
    cout << "Enter your choice: ";
    cin >> choice;

    cout << "Enter a number: ";
    cin >> num;

    if (choice == 1) {
        double result = squareRoot(num);
        if (num >= 0)
            cout << "Square Root = " << result << endl;
    }
    else if (choice == 2) {
        cout << "Cube Root = " << cubeRoot(num) << endl;
    }
    else {
        cout << "Invalid choice!\n";
    }

    return 0;
}
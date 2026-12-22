#include <iostream>
#include <cmath>

using namespace std;
int sum(int a, int b)
{
    return a + b;
}

int main(){

    int x, y;
    cin >> x >> y;

    int result = sum(x, y);

    cout << result;

    return 0;
}

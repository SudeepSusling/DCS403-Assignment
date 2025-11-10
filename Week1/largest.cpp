#include <iostream>
#include <cmath>   // for fmax() and fmin()
using namespace std;

int main() {
    double a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    double maximum = fmax(a, b);
    double minimum = fmin(a, b);

    cout << "Maximum = " << maximum << endl;
    cout << "Minimum = " << minimum << endl;

    return 0;
}

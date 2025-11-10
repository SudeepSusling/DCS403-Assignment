#include <iostream>
#include <cmath> 
using namespace std;

int main() {
    double num;
    cout << "Number: ";
    cin >> num;

    double absolute = fabs(num);

    double squareRoot = sqrt(absolute);
    double powerResult = pow(2, 3);

    cout << "Square root of " << absolute << " = " << squareRoot << endl;
    cout << "2 raised to power 3 = " << powerResult << endl;
    cout << "Absolute value of " << num << " = " << absolute << endl;

    return 0;
}

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double angle; 
    cout << "Angle (in form π/n): π/";
    double divisor;
    cin >> divisor;

    angle = M_PI / divisor;  

    cout << "sin(" << angle << ") = " << sin(angle) << endl;
    cout << "cos(" << angle << ") = " << cos(angle) << endl;
    cout << "tan(" << angle << ") = " << tan(angle) << endl;

    return 0;
}

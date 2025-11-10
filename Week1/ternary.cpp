#include <iostream>
using namespace std;

int main() {
int a, b, smaller;

cout << "Enter a: ";
cin >> a;

cout << "Enter b: ";
cin >> b;

smaller = (a < b) ? a:b;
cout << "The smaller number is: " << smaller <<endl;
return 0;

}
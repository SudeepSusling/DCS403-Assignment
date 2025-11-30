#include <iostream>
using namespace std;

int sumdigits(int n) {
    if (n == 0)
        return 0;
    return (n % 10) + sumdigits(n / 10);
}

int main() {
    int n;
    cout << "Enter the value of n: ";
    cin >> n;
    cout << sumdigits(n) <<endl;
    return 0;
}


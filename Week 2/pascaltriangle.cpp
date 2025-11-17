#include <iostream>
using namespace std;

long long factorial(int x) {
    long long fact = 1;
    for (int i = 1; i <= x; i++)
        fact *= i;
    return fact;
}
long long nCr(int n, int r) {
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main() {
    int n;
    cout << "Enter number of rows: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - i - 1; j++)
            cout << " ";
  
        for (int j = 0; j <= i; j++)
            cout << nCr(i, j) << " ";
        cout << endl;
    }

    return 0;
}

#include <iostream>
using namespace std;

int fibTail(int n, int a = 0, int b = 1) {
    if (n == 0)
        return a;
    if (n == 1)
        return b;
    return fibTail(n - 1, b, a + b);
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    cout << fibTail(n) <<endl;
    return 0;
}

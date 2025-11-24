#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter matrix size n: ";
    cin >> n;

    int arr[10][10]; // max size assumption

    cout << "Enter " << n*n << " elements:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> arr[i][j];

    cout << "Boundary elements: ";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == 0 || i == n-1 || j == 0 || j == n-1)
                cout << arr[i][j] << " ";
        }
    }

    return 0;
}

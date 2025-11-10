#include <iostream>
using namespace std;

int main() {
    string str1, str2;
    cout << "Enter first string: ";
    cin >> str1;
    cout << "Enter second string: ";
    cin >> str2;

    string concatenated = str1 + " " + str2;  
    cout << "Concatenated String: " << concatenated << endl;

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    string str;
    cout << "Enter a string: ";
    cin >> str;  // or use getline(cin, str) if you want spaces

    cout << "Length of string: " << str.length() << endl;

    return 0;
}

#include <iostream>
#include <algorithm>  // for reverse()
using namespace std;

int main() {
    string str;
    cout << "Enter a string: ";
    cin >> str;  // or use getline(cin, str) if string contains spaces

    reverse(str.begin(), str.end());  // reverse the string

    cout << "Reversed string: " << str << endl;

    return 0;
}

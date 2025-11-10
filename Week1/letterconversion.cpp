#include <iostream>
#include <cctype>   // for toupper() and tolower()
using namespace std;

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    if (islower(ch)) {
        cout << "Uppercase: " << (char)toupper(ch) << endl;
    } 
    else if (isupper(ch)) {
        cout << "Lowercase: " << (char)tolower(ch) << endl;
    } 
    else {
        cout << ch << " is not an alphabet letter." << endl;
    }

    return 0;
}

#include <iostream>
#include <cctype>   // for tolower() and isalpha()
using namespace std;

int main() {
    string str;
    cout << "Enter a string: ";
    cin >> str; 

    int freq[26] = {0}; 

    // Count frequency
    for (int i = 0; i < str.length(); i++) {
        if (isalpha(str[i])) {
            char ch = tolower(str[i]);   
            freq[ch - 'a']++;
        }
    }

    // Print result
    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            cout << char(i + 'a') << ":" << freq[i] << "  ";
        }
    }
    cout << endl;

    return 0;
}

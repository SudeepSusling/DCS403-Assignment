#include <iostream>
using namespace std;

bool isPalindrome(string s, int left, int right) {
    if (left >= right)
        return true;
    if (s[left] != s[right])
        return false;
    return isPalindrome(s, left + 1, right - 1);
}

int main() {
    string s;
    cout << "Enter string: ";
    cin >> s;

    if (isPalindrome(s, 0, s.size() - 1))
        cout << "Palindrome" <<endl;
    else
        cout << "Not Palindrome" <<endl;

    return 0;
}

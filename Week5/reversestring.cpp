#include <iostream>
using namespace std;

void reverseString(string &s, int left, int right) {
    if (left >= right)
        return;
    swap(s[left], s[right]);
    reverseString(s, left + 1, right - 1);
}

int main() {
    string s;
    cout << "Enter string: ";
    cin >> s;
    reverseString(s, 0, s.size() - 1);
    cout << s <<endl;
    return 0;
}

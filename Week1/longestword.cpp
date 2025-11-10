#include <iostream>
#include <sstream>   // for istringstream
using namespace std;

int main() {
    string sentence;
    cout << "Enter a sentence: ";
    getline(cin, sentence);  // read full line including spaces

    istringstream iss(sentence);
    string word, longestWord = "";

    while (iss >> word) {
        if (word.length() > longestWord.length()) {
            longestWord = word;
        }
    }

    cout << "Longest word: " << longestWord << endl;

    return 0;
}

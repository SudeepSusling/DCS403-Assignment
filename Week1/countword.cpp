#include <iostream>
#include <string>
using namespace std;

int main() {
    string sentence;
    cout << "Enter a sentence: ";
    getline(cin, sentence);  // read full line including spaces

    int wordCount = 0;
    bool inWord = false;

    for (int i = 0; i < sentence.length(); i++) {
        if (!isspace(sentence[i])) {
            if (!inWord) {
                wordCount++;   // start of a new word
                inWord = true;
            }
        } else {
            inWord = false;    // outside a word
        }
    }

    cout << "Number of words: " << wordCount << endl;

    return 0;
}

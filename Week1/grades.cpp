#include <iostream>
using namespace std;

int main() {
    int marks;
    char grade;

    cout << "Enter marks (0-100): ";
    cin >> marks;

    if (marks >= 80 && marks <= 100) {
        grade = 'A';
    }
    else if (marks >= 60 && marks <= 79) {
        grade = 'B';
    }
    else if (marks >= 40 && marks <= 59) {
        grade = 'C';
    }
    else if (marks < 40 && marks >= 0) {
        grade = 'F';
    }
    else {
        cout << "Invalid marks entered!" << endl;
        return 1; 
    }

    cout << "Grade: " << grade << endl;

    return 0;
}

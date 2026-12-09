#include <iostream>
using namespace std;

int main() {

    int marks;

    cout << "Enter your marks: ";
    cin >> marks;

    if (marks > 100) {
        cout << "Invalid marks. Please enter marks between 0 and 100.";
    }
    else if (marks < 0) {
        cout << "Invalid marks. Please enter marks between 0 and 100.";
    }
    else if (marks >= 90) {
        cout << "Grade A, PASS";
    }
    else if (marks >= 80) {
        cout << "Grade B, PASS";
    }
    else if (marks >= 70) {
        cout << "Grade C, PASS";
    }
    else if (marks >= 40) {
        cout << "Grade D, PASS";
    }
    else {
        cout << "Fail";
    }

    return 0;
}
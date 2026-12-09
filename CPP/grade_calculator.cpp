#include <iostream>
using namespace std;

int main() {

    int marks;

    cout << "Enter your marks: ";
    cin >> marks;

    if (marks > 100) {
        cout << "Invalid marks. Please enter marks between 0 and 100.";
    }
    else if (marks >= 90) {
        cout << "Grade A";
    }
    else if (marks >= 80) {
        cout << "Grade B";
    }
    else if (marks >= 70) {
        cout << "Grade C";
    }
    else if (marks >= 40) {
        cout << "Grade D";
    }
    else {
        cout << "Fail";
    }

    return 0;
}
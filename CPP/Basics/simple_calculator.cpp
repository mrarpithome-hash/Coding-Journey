
#include <iostream>
using namespace std;

int main() {

    double a, b;
    char op;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter an operator (+, -, *, /): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> b;

    if (op == '+') {
        cout << a << " + " << b << " = " << a + b << endl;
    }
    else if (op == '-') {
        cout << a << " - " << b << " = " << a - b << endl;
    }
    else if (op == '*') {
        cout << a << " * " << b << " = " << a * b << endl;
    }
    else if (op == '/') {
        if (b != 0) {
            cout << a << " / " << b << " = " << a / b << endl;
        }
        else {
            cout << "Error: Division by zero is not allowed." << endl;
        }
    }
    else {
        cout << "Invalid operator!" << endl;
    }

    return 0;
}

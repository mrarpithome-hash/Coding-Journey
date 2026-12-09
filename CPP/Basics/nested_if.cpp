#include <iostream>
using namespace std;

int main() {

    int pin;
    int otp;

    cout << "Enter your PIN: ";
    cin >> pin;

    if (pin == 1234) {

        cout << "Correct PIN!" << endl;
        cout << "Enter your OTP: ";
        cin >> otp;
            if (otp == 5678) {
                cout << "Login Successful";
            }
            else {
                cout << "Incorrect OTP. Login Failed.";
            }
        }
        else {
            cout << "Incorrect PIN. Login Failed.";
        }

    return 0;
}
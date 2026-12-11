#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a positive integer: ";
    cin >> num;

    int count = 0;
    while (num != 0) {
        num /= 10;
        count++;
    }

    if (num == 0) {
    count = 1;
    }

    cout << "Number of digits = " << count << endl;
    return 0;
}

#include <iostream>
using namespace std;

int main() {

    int age = 19;
    int registered = 1;

    cout << (age >= 18 && registered == 1) << endl;
    cout << (age >= 18 || registered == 1) << endl;
    cout << !(age >= 18) << endl;

    return 0;
}

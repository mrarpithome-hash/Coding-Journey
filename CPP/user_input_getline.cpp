#include <iostream>
#include <string>
using namespace std;

int main() {

    string name;
    cout << "Enter your name: ";
    getline(cin, name);

    int age;
    cout << "Enter your age: ";
    cin >> age;

    double cgpa;
    cout << "Enter your CGPA: ";
    cin >> cgpa;

    cout << "\n----- YOUR DETAILS -----\n";
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "CGPA: " << cgpa << endl;

    return 0;
}
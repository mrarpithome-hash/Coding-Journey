#include <iostream>
#include <string>
using namespace std;

int main() {

    string name;
    cout << "EnterYour name: ";
    cin >> name;

    int age;
    cout << "Enter your age: ";
    cin >> age;

    double cgpa;
    cout << "Enter your CGPA: ";
    cin >> cgpa;

    cout << "Hello, " << name << "!" << endl;
    cout << "You are " << age << " years old." << endl;
    cout << "Your CGPA is: " << cgpa << endl;

    return 0;
}
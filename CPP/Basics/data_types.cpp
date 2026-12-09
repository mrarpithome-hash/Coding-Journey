#include <iostream>
#include <string>
using namespace std;

int main() {

    int age = 20;
    double cgpa = 8.5;
    char grade = 'A';
    string name = "arpit";
    bool isStudent = true;

    cout << "Age: " << age << '\n';
    cout << "CGPA: " << cgpa << '\n';
    cout << "Grade: " << grade << '\n';
    cout << "Name: " << name << '\n';
    cout << "Student: " << boolalpha << isStudent << '\n';
    return 0;
}
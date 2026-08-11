#include <iostream>
using namespace std;

char calculateGrade(double marks) {
    if (marks >= 90) return 'A';
    if (marks >= 80) return 'B';
    if (marks >= 70) return 'C';
    if (marks >= 60) return 'D';
    return 'F';
}

int main() {
    double marks;

    cout << "Enter marks (0-100): ";
    cin >> marks;

    if (marks < 0 || marks > 100) {
        cout << "Invalid marks.";
        return 0;
    }

    cout << "Grade: " << calculateGrade(marks) << endl;
    return 0;
}

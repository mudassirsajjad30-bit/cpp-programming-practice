#include <iostream>
using namespace std;

double calculateAverage(double a, double b, double c) {
    return (a + b + c) / 3.0;
}

int main() {
    double x, y, z;

    cout << "Enter three numbers: ";
    cin >> x >> y >> z;

    cout << "Average: " << calculateAverage(x, y, z) << endl;
    return 0;
}

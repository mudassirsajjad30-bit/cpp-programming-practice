#include <iostream>
using namespace std;

int main() {
    int n;
    unsigned long long factorial = 1;

    cout << "Enter a non-negative integer: ";
    cin >> n;

    if (n < 0) {
        cout << "Invalid input.";
        return 0;
    }

    for (int i = 1; i <= n; i++)
        factorial *= i;

    cout << "Factorial: " << factorial << endl;
    return 0;
}

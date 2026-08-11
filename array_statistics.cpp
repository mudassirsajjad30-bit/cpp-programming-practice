#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;
    int numbers[SIZE];
    int sum = 0, largest;

    cout << "Enter " << SIZE << " integers: ";
    for (int i = 0; i < SIZE; i++) {
        cin >> numbers[i];
        sum += numbers[i];
    }

    largest = numbers[0];
    for (int i = 1; i < SIZE; i++)
        if (numbers[i] > largest)
            largest = numbers[i];

    cout << "Sum: " << sum << endl;
    cout << "Average: " << static_cast<double>(sum) / SIZE << endl;
    cout << "Largest: " << largest << endl;

    return 0;
}

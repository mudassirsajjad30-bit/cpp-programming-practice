#include <iostream>
using namespace std;

int main() {
    int score = 0;
    char answer;

    cout << "===== C++ QUIZ =====\n\n";

    cout << "1. Which language is commonly used for system programming?\n";
    cout << "A. HTML\nB. C++\nC. CSS\nD. SQL\n";
    cout << "Answer: ";
    cin >> answer;
    if (answer == 'B' || answer == 'b') score++;

    cout << "\n2. Which symbol ends most C++ statements?\n";
    cout << "A. :\nB. .\nC. ;\nD. ,\n";
    cout << "Answer: ";
    cin >> answer;
    if (answer == 'C' || answer == 'c') score++;

    cout << "\n3. Which loop is commonly used when the number of repetitions is known?\n";
    cout << "A. for\nB. switch\nC. if\nD. class\n";
    cout << "Answer: ";
    cin >> answer;
    if (answer == 'A' || answer == 'a') score++;

    cout << "\nYour Score: " << score << "/3" << endl;
    return 0;
}

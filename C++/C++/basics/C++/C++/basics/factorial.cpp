#include <iostream>
using namespace std;

int main() {
    int num;
    unsigned long long factorial = 1;

    cout << "Enter a non-negative number (0-20): ";
    cin >> num;

    if (num < 0 || num > 20) {
        cout << "Please enter a number between 0 and 20." << endl;
    } else {
        for (int i = 1; i <= num; i++) {
            factorial *= i;
        }

        cout << "Factorial of " << num << " = " << factorial << endl;
    }

    return 0;
}

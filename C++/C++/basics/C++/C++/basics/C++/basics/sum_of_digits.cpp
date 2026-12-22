#include <iostream>
using namespace std;

int main() {
    int num, remainder, sum = 0;

    cout << "Enter a non-negative number: ";
    cin >> num;

    if (num < 0) {
        cout << "Please enter a non-negative number." << endl;
        return 0;
    }

    int original = num;

    while (num != 0) {
        remainder = num % 10;
        sum += remainder;
        num /= 10;
    }

    cout << "Sum of digits of " << original << " = " << sum << endl;

    return 0;
}

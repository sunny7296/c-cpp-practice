#include <iostream>
using namespace std;

int main() {
    int num, reversed = 0, remainder;

    cout << "Enter a positive integer: ";
    cin >> num;

    if (num < 0) {
        cout << "Please enter a positive number." << endl;
        return 0;
    }

    int original = num;

    while (num != 0) {
        remainder = num % 10;
        reversed = reversed * 10 + remainder;
        num /= 10;
    }

    cout << "Original Number = " << original << endl;
    cout << "Reversed Number = " << reversed << endl;

    return 0;
}

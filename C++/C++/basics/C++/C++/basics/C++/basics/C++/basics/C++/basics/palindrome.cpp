#include <iostream>
using namespace std;

int main() {
    int num, original, reversed = 0, remainder;

    cout << "Enter a non-negative number: ";
    cin >> num;

    if (num < 0) {
        cout << "Please enter a non-negative number." << endl;
        return 0;
    }

    original = num;

    while (num != 0) {
        remainder = num % 10;
        reversed = reversed * 10 + remainder;
        num /= 10;
    }

    if (original == reversed) {
        cout << original << " is a Palindrome Number." << endl;
    } else {
        cout << original << " is not a Palindrome Number." << endl;
    }

    return 0;
}

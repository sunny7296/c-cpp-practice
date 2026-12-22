#include <iostream>
using namespace std;

int main() {
    int num, original, remainder;
    int sum = 0, digits = 0, power = 1;

    cout << "Enter a non-negative number: ";
    cin >> num;

    if (num < 0) {
        cout << "Please enter a non-negative number." << endl;
        return 0;
    }

    original = num;

    int temp = num;

    do {
        digits++;
        temp /= 10;
    } while (temp != 0);

    temp = num;

    do {
        remainder = temp % 10;
        power = 1;

        for (int i = 1; i <= digits; i++) {
            power *= remainder;
        }

        sum += power;
        temp /= 10;
    } while (temp != 0);

    if (sum == original) {
        cout << original << " is an Armstrong Number." << endl;
    } else {
        cout << original << " is not an Armstrong Number." << endl;
    }

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int n;
    int first = 0, second = 1, next;

    cout << "Enter number of terms (1-50): ";
    cin >> n;

    if (n < 1 || n > 50) {
        cout << "Please enter a number between 1 and 50." << endl;
        return 0;
    }

    cout << "Fibonacci Series: ";

    for (int i = 1; i <= n; i++) {
        cout << first << " ";
        next = first + second;
        first = second;
        second = next;
    }

    cout << endl;
    return 0;
}

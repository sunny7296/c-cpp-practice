#include <iostream>
using namespace std;

int main() {
    int n, largest;

    cout << "Enter number of elements (1-100): ";
    cin >> n;

    if (n < 1 || n > 100) {
        cout << "Invalid array size." << endl;
        return 0;
    }

    int arr[100];

    cout << "Enter " << n << " numbers:" << endl;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    largest = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    cout << "Largest number = " << largest << endl;

    return 0;
}

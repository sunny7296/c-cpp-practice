#include <stdio.h>

int main() {
    int num, original, remainder;
    int sum = 0, digits = 0, power = 1;

    printf("Enter a non-negative number: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Please enter a non-negative number.\n");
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
        printf("%d is an Armstrong Number.\n", original);
    } else {
        printf("%d is not an Armstrong Number.\n", original);
    }

    return 0;
}

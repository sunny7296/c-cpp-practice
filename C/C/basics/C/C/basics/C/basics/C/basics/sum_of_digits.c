#include <stdio.h>

int main() {
    int num, remainder, sum = 0;

    printf("Enter a non-negative number: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Please enter a non-negative number.\n");
        return 0;
    }

    int original = num;

    while (num != 0) {
        remainder = num % 10;
        sum += remainder;
        num /= 10;
    }

    printf("Sum of digits of %d = %d\n", original, sum);

    return 0;
}

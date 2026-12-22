#include <stdio.h>

int main() {
    int num, original, reversed = 0, remainder;

    printf("Enter a non-negative number: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Please enter a non-negative number.\n");
        return 0;
    }

    original = num;

    while (num != 0) {
        remainder = num % 10;
        reversed = reversed * 10 + remainder;
        num /= 10;
    }

    if (original == reversed) {
        printf("%d is a Palindrome Number.\n", original);
    } else {
        printf("%d is not a Palindrome Number.\n", original);
    }

    return 0;
}

#include <stdio.h>

int main() {
    int n;
    int first = 0, second = 1, next;

    printf("Enter number of terms (1-50): ");
    scanf("%d", &n);

    if (n < 1 || n > 50) {
        printf("Please enter a number between 1 and 50.\n");
        return 0;
    }

    printf("Fibonacci Series: ");

    for (int i = 1; i <= n; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }

    printf("\n");
    return 0;
}

/* Checks numbers for repeated digits */

#include <stdbool.h>    // C99 only
#include <stdio.h>

int main(void) {
    int digit_seen[10] = {0};
    int digit;
    bool flag = false;
    long n;

    printf("Enter a number: ");
    scanf("%ld", &n);

    while (n > 0) {
        digit = n % 10;
        digit_seen[digit] += 1;
        if (digit_seen[digit] > 1)
            flag = true;
        n /= 10;
    }

    printf("Digit: \t\t");
    for (int i = 0; i < 10; i++) {
        printf("%d ", i);
    }

    printf("\nOccurences: \t");
    for (int i = 0; i < 10; i++) {
        printf("%d ", digit_seen[i]);
    }

    printf("\n\n");
    return 0;
}

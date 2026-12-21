/* Checks numbers for repeated digits */

#include <stdbool.h>    // C99 only
#include <stdio.h>

int main(void) {
    bool digit_seen[10] = {false};
    int digit;
    long n;

    printf("Enter a number: ");
    scanf("%ld", &n);

    while (n > 0) {
        digit = n % 10;
        if (digit_seen[digit])
            break;
        digit_seen[digit] = true;

        if (n > 0) {
            printf("Repeated digit(s): ");
            for (int i = 0; i < 10; i++) {
                if (digit_seen[i] > 0)
                    printf("%d ", i);
            }
        }
        n /= 10;

        else if (n == 0)
            printf("No repeated digit\n");
    }
    

    printf("\n");
    return 0;
}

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
    
    if (flag) {
        printf("Repeated digit(s): ");
        for (int i = 0; i < 10; i++) {
            if (digit_seen[i] > 1)
                printf("%d ", i);
        }
    }

    else
        printf("No repeated digits.\n");

    printf("\n");
    return 0;
}

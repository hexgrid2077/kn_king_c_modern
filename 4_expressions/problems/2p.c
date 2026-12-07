#include <stdio.h>

int main(void)
{
    int number, first, second, third;
    printf("Enter a three-digit number: ");
    scanf("%d", &number);
    first = number / 100;
    number %= 100;
    second = number / 10;
    number %= 10;
    third = number % 100;

    printf("\nfirst: %d\n", first);
    printf("second: %d\n", second);
    printf("third: %d\n", third);

    printf("\nThe reversal is: %d%d%d\n", third, second, first);
}

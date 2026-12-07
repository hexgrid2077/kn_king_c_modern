#include <stdio.h>

int main(void)
{
    int number, first, second, final;
    printf("Enter a two-digit number: ");
    scanf("%d", &number);
    second = number % 10;
    first = number / 10;

    printf("The reversal is: %d%d\n", second, first);
}

#include <stdio.h>

int main(void)
{
    int number, digits;
    printf("Enter a number (0-999): ");
    scanf("%d", &number);

    if (number / 100 >= 1)
    {
        digits = 3;
    }
    else if (number / 10 >= 1)
    {
        digits = 2;
    }
    else
    {
        digits = 1;
    }

    printf("The number %d has %d digits\n", number, digits);
}

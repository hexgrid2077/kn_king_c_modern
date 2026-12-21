#include <stdio.h>

int main(void)
{
    int number, tens, ones, hundreds, thousands, place;
    printf("Enter a multi-digit number: ");
    scanf("%d", &number);

    while (number > 0) {
        printf("%d", number % 10);
        number /= 10;
    }

    printf("\n");
}

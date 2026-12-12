#include <stdio.h>

int main(void)
{
    int number, tens, ones, hundreds, thousands, place;
    printf("Enter a multi-digit number: ");
    scanf("%d", &number);

    while (number / 10 > 0) {
        printf("%d\n", number / 10);
        number /= 10;
    }

    // ones = number % 10;
    // tens = (number % 100 - ones)/10;
    // hundreds = (number % 1000 - tens)/100;
    // thousands = (number % 10000 - hundreds)/1000;

    // //printf("The reversal is: %d%d%d%d\n", ones, tens, hundreds, thousands);
    // printf("ones: %d\ntens: %d\nhundreds: %d\nthousands: %d\n", ones, tens, hundreds, thousands);
}

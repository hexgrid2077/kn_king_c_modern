/* Computes a European Article Number (EAN) check digit */

#include <stdio.h>

int main(void)
{
    int d, i1, i2, i3, i4, i5, j1, j2, j3, j4, j5, j6, first_sum, second_sum, total;
    int checkdigit;

    printf("Enter the 13-digit UPC code: ");
    scanf("%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d", &d, &i1, &i2, &i3, &i4, &i5, &j1, &j2, &j3, &j4, &j5, &j6);

    first_sum = i1 + i3 + i5 +j2 + j4 + j6;
    second_sum = d + i2 + i4 + j1 + j3 + j5;
    total = (3 * first_sum) + second_sum;
    total -= 1;
    total %= 10;
    checkdigit = 9 - total;

    printf("Check digit: %d\n", checkdigit); 

    return 0;
}

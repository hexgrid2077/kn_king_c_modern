/* Adds two fractions */
#include <stdio.h>

int main(void)
{
    int num1, denom1, num2, denom2, result_num, result_denom;
    char ch;

    printf("Enter two fractions separated by the desired function sign: ");
    scanf("%d/%d%c%d/%d", &num1, &denom1, &ch, &num2, &denom2);

    if (ch == '+') {
        result_num = (num1 * denom2) + (num2 * denom1);
        result_denom = denom1 * denom2;
    }
    else if (ch == '-') {
        result_num = (num1 * denom2) - (num2 * denom1);
        result_denom = denom1 * denom2;
    }
    else if (ch == '*') {
        result_num = (num1 * denom2) * (num2 * denom1);
        result_denom = denom1 * denom2;
    }
    else if (ch == '/') {
        result_num = (num1 * denom2) / (num2 * denom1);
        result_denom = denom1 * denom2;
    }
    printf("The sum is %d/%d\n", result_num, result_denom);

    return 0;
}

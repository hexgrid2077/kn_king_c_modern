#include <stdio.h>

int main(void) {
    char read, op1, op2;
    float num1, num2, num3, value1, value2, value3;
    printf("Enter an expression: ");
    scanf("%f%c%f%c%f", &num1, &op1, &num2, &op2, &num3);

    // Now run the calculation:
    if (op1 == '+')
        value1 = (num1 + num2);
    else if (op1 == '-')
        value1 = (num1 - num2);
    else if (op1 == '*')
        value1 = (num1 * num2);
    else if (op1 == '/')
        value1 = (num1 / num2);

    
    // Now run the second calculation:
    if (op2 == '+')
        value2 = (value1 + num3);
    else if (op2 == '-')
        value2 = (value1 - num3);
    else if (op2 == '*')
        value2 = (value1 * num3);
    else if (op2 == '/')
        value2 = (value1 / num3);

    printf("Value of expression: %2.1f\n", value2);
}

#include <stdio.h>

int main(void)
{
    float loan_amount, interest_rate, monthly_payment, interest_payment;
    int payment_num = 1;

    // Get loan data
    printf("Enter amount of loan: $");
    scanf("%f", &loan_amount);

    printf("Enter interest rate: (%)");
    scanf("%f", &interest_rate);

    printf("Enter monthly payment: $");
    scanf("%f", &monthly_payment);
    
    printf("Enter number of payments: ");
    scanf("%d", &payment_num);

    for (int i = 0; i < payment_num; i++) {
        interest_payment = loan_amount * (interest_rate / 100) / 12;
        loan_amount = loan_amount - monthly_payment + interest_payment;
        printf("Balance remaining after payment %d: $%.2f\n", payment_num, loan_amount);
    }

    return 0;
}

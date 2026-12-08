/* Calculate's a broker's commission */

#include <stdio.h>

int main(void)
{
    float commission, value, shares, share_price, rival_commission;

    printf("Enter number of shares: ");
    scanf("%f", &shares);

    printf("Enter share price: $");
    scanf("%f", &share_price);

    value = shares * share_price;

    if (value < 2500.00f)
        commission = 30.00f + 0.017f * value;
    else if (value < 6250.00f)
        commission = 56.00f + 0.0066f * value;
    else if (value < 20000.00f)
        commission = 76.00 + 0.0034f * value;
    else if (value < 50000.00f)
        commission = 100.00 + 0.0022f * value;
    else if (value < 500000.00f)
        commission = 155.00 + 0.0011f * value;
    else
        commission = 255.00 + 0.0009f * value;
    
    if (commission < 39.00f)
        commission = 39.00f;

    if (shares < 2000) 
    {
        rival_commission = (33 + (0.03 * shares));
    }
    else
    {
        rival_commission = (33 + (0.02 * shares));
    }

    printf("Original broker commission: $%.2f\n", commission);
    printf("Rival broker commission: $%.2f\n", rival_commission);

    return 0;
}

#include <stdio.h>

int main(void) {
    int days_in_month, starting_weekday, ldow;
    printf("Enter number of days in month: ");
    scanf("%d", &days_in_month);
    printf("Enter starting day of the week (1=Sun, 7=Sat): ");
    scanf("%d", &starting_weekday);
    ldow = 7 - starting_weekday + 1;

    printf("\n");
    // Print blanks leading up to starting calendar weekday
    for (int weekday=1; weekday < starting_weekday; weekday++) {
        if (weekday < starting_weekday)
            printf("\t");
    }

    for (int i = 1; i <= days_in_month; i++) {
        printf("%2d\t", i);
        if (i == ldow || i == ldow + 7 || i == ldow + 14 || i == ldow + 21 || i == ldow + 28)
            printf("\n");
    }
    printf("\n\n");
// The starting day of the week is the only thing, how to get it to write blanks.
}

#include <stdio.h>

int main(void) {
    int month1, month2, day1, day2, year1, year2;

    printf("Enter first date (mm/dd/yy): ");
    scanf("%d/%d/%d", &month1, &day1, &year1);

    printf("Enter second date (mm/dd/yy): ");
    scanf("%d/%d/%d", &month2, &day2, &year2);

    printf("\nFirst date: %d/%d/%d\n", month1, day1, year1);
    printf("Second date: %d/%d/%d\n\n", month2, day2, year2);

    // Check years and decide
    if (year1 < year2) {
        printf("%d/%d/%d is earlier than %d/%d/%d\n", month1, day1, year1, month2, day2, year2);
        return 0;
    }
    else if (year2 < year1) {
        printf("%d/%d/%d is earlier than %d/%d/%d\n", month2, day2, year2, month1, day1, year1);
        return 0;
    }

    // if not, check month and decide
    if (month1 < month2) {
        printf("%d/%d/%d is earlier than %d/%d/%d\n", month1, day1, year1, month2, day2, year2);
        return 0;
    }
    else if (month2 < month1) {
        printf("%d/%d/%d is earlier than %d/%d/%d\n", month2, day2, year2, month1, day1, year1);
        return 0;
    }

    // if not, check day and decide
    if (day1 < day2) {
        printf("%d/%d/%d is earlier than %d/%d/%d\n", month1, day1, year1, month2, day2, year2);
        return 0;
    }
    else if (day2 < day1) {
        printf("%d/%d/%d is earlier than %d/%d/%d\n", month2, day2, year2, month1, day1, year1);
        return 0;
    }
    else {
        printf("%d/%d/%d is earlier than %d/%d/%d\n", month2, day2, year2, month1, day1, year1);
        return 0;
    }
}

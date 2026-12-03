#include <stdio.h>

int main(void)
{
    int month, day, year;

    printf("Enter a date (mm/dd/yyyy): ");
    scanf("%2d/%2d/%4d\n", &month, &day, &year);
    // TODO: It's not terminating the scanf after I write the 2011. What's it looking for a \n?
    printf("TEST:\nMonth: %d\nDay: %d\nYear: %d\n\n", month, day, year);
    // TODO: The problem's in here somewhere...
    printf("You entered the date %4d%2d%2d test\n", year, month, day);

    return 0;
}

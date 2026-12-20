#include <ctype.h>
#include <stdio.h>

int main(void) {
    int hour, min;
    char ampm;

    printf("Enter a 12-hour time: ");
    scanf("%d:%d %c", &hour, &min, &ampm);
    ampm = tolower(ampm);

    if (ampm == 'p')
        hour += 12;

    printf("Equivalent 24-hour time: %d:%d\n", hour, min);
}

#include <stdio.h>
#include <ctype.h>

int main(void) {
    int hour, minute, total_minutes;
    char ampm;

    printf("Enter a 24-hour time: ");
    scanf("%d:%d %c", &hour, &minute, &ampm);
    ampm = tolower(ampm);

    if (ampm == 'p')
        hour += 12;

    total_minutes = (hour * 60) + minute;
    printf("Closest departure time is ");

    // 8am = 480 min
    // 9:43am = 583 min
    // 11:19am = 679 min
    // 12:47pm = 767 min
    //
    // 2:00pm = 840
    // 3:45pm = 945
    // 7:00pm = 1140
    // 9:45pm = 1305

    if (total_minutes <= 480) {
        printf("8:00 a.m., arriving at 10:16 a.m.\n");
    }
    else if (total_minutes <= 583) {
        printf("9:43 a.m., arriving at 11:52 a.m.\n");
    }
    else if (total_minutes <= 679) {
        printf("11:19 a.m., arriving at 1:31 p.m.\n");
    }
    else if (total_minutes <= 767) {
        printf("12:47 p.m., arriving at 3:00 p.m.\n");
    }

    else if (total_minutes <= 840) {
        printf("2:00 p.m., arriving at 4:08 p.m.\n");
    }
    else if (total_minutes <= 945) {
        printf("3:45 p.m., arriving at 5:55 p.m.\n");
    }
    else if (total_minutes <= 1140) {
        printf("7:00 p.m., arriving at 9:20 p.m.\n");
    }
    else if (total_minutes <= 1305) {
        printf("9:45 p.m., arriving at 11:58 p.m.\n");
    }

    return 0;
}

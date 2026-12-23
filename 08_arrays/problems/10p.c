#include <stdio.h>

int main(void) {
    int hour, minute, guess, total_minutes;
    int departures[8] = {480, 583, 679, 767, 840, 945,  1140, 1305};
    int arrivals[8] =   {616, 712, 811, 900, 968, 1075, 1280, 1438};
    printf("Enter a 24-hour time: ");
    scanf("%d:%d", &hour, &minute);

    guess = (hour * 60) + minute;
    printf("Total minutes: %d\n", guess);
    printf("Closest departure time is ");

    for (int i = 0; i < 8; i++) {
        if (guess < departures[i]) {
            total_minutes = guess; 
        }
    }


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

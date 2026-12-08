#include <stdio.h>

int main(void)
{
    int area_code = 505;

    switch(area_code)
    {
        case 229:
            {
                printf("Albany"); break;
            }
        case 404:
            {
                printf("Atlanta"); break;
            }
        default: printf("Not found");
    }

    printf("\n");
}


#include <stdio.h>

int main(void)
{
    float radius = 0;
    float volume = 0;

    printf("Enter Radius:\n");
    scanf("%f", &radius);
    volume = (4.0f/3.0f) * 3.14159 * radius * radius * radius;

    printf("Radius: %.1f\n", radius);
    printf("Volume: %f\n", volume);

    return 0;
}

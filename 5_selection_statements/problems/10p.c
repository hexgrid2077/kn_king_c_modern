#include <stdio.h>

int main(void) {
    int grade_a, grade_b;
    printf("Enter numerical grade: ");
    scanf("%1d%1d", &grade_a, &grade_b);

    printf("Letter grade: ");

    switch (grade_a) {
        case 9: printf("A\n"); break;
        case 8: printf("B\n"); break;
        case 7: printf("C\n"); break;
        case 6: printf("D\n"); break;
        default: printf("F\n"); break;
    }
}

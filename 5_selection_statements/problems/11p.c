#include <stdio.h>

int main(void) {
    int num1, num2;

    printf("Enter a two-digit number: ");
    scanf("%1d%1d", &num1, &num2);
    printf("You entered the number ");

    switch(num1) {
        case 9: printf("nintety-"); break;
        case 8: printf("eighty-"); break;
        case 7: printf("seventy-"); break;
        case 6: printf("sixty-"); break;
        case 5: printf("fifty-"); break;
        case 4: printf("forty-"); break;
        case 3: printf("thirty-"); break;
        case 2: printf("twenty-"); break;
        case 1: {
            switch(num2) {
                case 1: printf("eleven\n"); return 0;
                case 2: printf("twelve\n"); return 0;
                case 3: printf("thirteen\n"); return 0;
                case 4: printf("fourteen\n"); return 0;
                case 5: printf("fifteen\n"); return 0;
                case 6: printf("sixteen\n"); return 0;
                case 7: printf("seventeen\n"); return 0;
                case 8: printf("eighteen\n"); return 0;
                case 9: printf("nineteen\n"); return 0;
            }
        }
    }

    switch(num2) {
        case 9: printf("nine\n"); break;
        case 8: printf("eight\n"); break;
        case 7: printf("seven\n"); break;
        case 6: printf("six\n"); break;
        case 5: printf("five\n"); break;
        case 4: printf("four\n"); break;
        case 3: printf("three\n"); break;
        case 2: printf("two\n"); break;
        case 1: printf("one\n"); break;
    }

}

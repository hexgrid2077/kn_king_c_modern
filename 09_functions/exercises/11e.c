#include <ctype.h>
#include <stdio.h>

float compute_GPA(int num_grades[], int n);

int main(void) {
    int n = 5; 
    printf("Enter grades: \n");
    char grades[] = {'A', 'B', 'B', 'D','D'};
    int num_grades[n];

    for (int i = 0; i < n; i++) {
        switch (grades[i]) {
            case 'A': num_grades[i] = 4; break;
            case 'B': num_grades[i] = 3; break;
            case 'C': num_grades[i] = 2; break;
            case 'D': num_grades[i] = 1; break;
            case 'F': num_grades[i] = 0; break;
        }
    }
    float GPA = compute_GPA(num_grades, n);
    printf("GPA is: %2.1f\n", GPA);
    return 0;
}

float compute_GPA(int num_grades[], int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += num_grades[i];
    }
    return (float) total / n;
}

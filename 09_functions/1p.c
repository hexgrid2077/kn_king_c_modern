#include <stdio.h>

void sort_array(int array[], int n);

int main(void) {
    int n = 6, entry = 1, i = 0;
    //int array[n]; 
    int array[] = {4, 8, 12, 1, 3}; // Set array for testing.
    // printf("Enter a series of integers. 0 to Quit: ");
    // while (entry > 0) {
    //     scanf("%d", &entry);
    //     array[i] = entry;
    //     i++;
    // }
    // for (int i = 0; i < n; i++)
    //     printf("%d ", array[i]);
    for (int i = 0; i < n; i++)
        printf("%d ", array[i]);
    
    printf("\nSorting array...\n\n");
    sort_array(array, n);


    printf("\n");
}

void sort_array(int array[], int n) {
    int largest = 0, i = 0, pluckspot = 0;
    printf("Printing passed through array: \n");
    for (int i = 0; i < 6; i++)
        printf("%d ", array[i]);

    // First scan the array and find the largest.
    // Once at the end, put the largest in array[n -1] -- Yes you'll have an empty element in [0]
    // FIXME: The bug is in one of these two loops, making every array element zero.
    for (int i = 0; i < n; i++) {
        if (array[i] > largest)
            // pluckspot = i;
            largest = array[i];
    }
    printf("\nThe largest number is %d from position %d\n", largest, pluckspot);
    printf("Now onto the while loop...\n");
    while (n > 0) {
        int last_spot = (n - 1);
        array[last_spot] = largest;
        //array[pluckspot] = 0;
        n--;
        break;
    }

    printf("\n\nPrinting new array: \n");
    for (int i = 0; i < 6; i++)
        printf("%d ", array[i]);
}

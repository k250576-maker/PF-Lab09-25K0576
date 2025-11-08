#include <stdio.h>
int main() {
    int grid[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int *ptr = &grid[0][0];

    printf("First element: %d\n", *ptr); 
    printf("Element at (1,2): %d\n", *(ptr + 1 * 4 + 2)); //skips 1 row or 4 elements by 1*4 then on 2nd row 2nd element
    printf("Element at (2,3): %d\n", *(ptr + 2 * 4 + 3)); //skips 2 rows or 8 elements by 2*4 then on 3rd row 3rd element

    int *ptr2 = &grid[1][0];
    printf("First element of second row: %d\n", *ptr2);
    printf("Element at (1,0) using negative indexing: %d\n", *(ptr2 - 4)); //skips back 4 elements to reach 1st element

    printf("Elements divisible by 3:\n");
    if(*ptr % 3 == 0) { //for 1st element check
        printf("%d ", *ptr);
    }
    for (int i = 0; i < 12; i++) {
        if (*(ptr + i) % 3 == 0) {
            printf("%d ", *(ptr + i));
        }
    }
    printf("\n");

    int lastElement = grid[2][3];
    printf("Last element of the grid: %d\n", lastElement); 

    return 0;
}


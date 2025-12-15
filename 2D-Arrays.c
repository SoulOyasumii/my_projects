#include <stdio.h>
#include <stdlib.h>

int main()
{
    int Two_DArray[2][2] = {
        {1, 3}, // row 0 
        {5, 7}  // row 1
    };

    int Two_DArray1[2][2];

    printf("Original 2D Array:\n");
    for (int row = 0; row < 2; row++) {
        for (int col = 0; col < 2; col++) {
            Two_DArray1[row][col] = Two_DArray[row][col]; 
            printf("%d ", Two_DArray[row][col]);
        }
        printf("\n");
    }

    printf("\n Same 2D Array:\n");
    for (int row = 0; row < 2; row++) {
        for (int col = 0; col < 2; col++) {
            printf("%d ", Two_DArray1[row][col]);
        }
        printf("\n");
    }

    return 0;
}
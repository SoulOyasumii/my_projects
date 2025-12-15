#include <stdio.h>

int main() {
    int mat[3][3], sum = 0;

    printf("Enter 9 elements of 3x3 matrix:\n");
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            scanf("%d", &mat[i][j]);
            sum += mat[i][j];
        }
    }

    printf("Sum of all elements = %d\n", sum);

    printf("Transpose:\n");
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++)
            printf("%d ", mat[j][i]);
        printf("\n");
    }

    int mainDiag = 0, antiDiag = 0;
    for(int i = 0; i < 3; i++) {
        mainDiag += mat[i][i];
        antiDiag += mat[i][2 - i];
    }

    printf("Main diagonal sum = %d\n", mainDiag);
    printf("Anti-diagonal sum = %d\n", antiDiag);

    return 0;
}

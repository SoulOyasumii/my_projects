#include <stdio.h>
void copypaste()
{
    int twod_array[2][2] = {
        {1, 3},  // row 0
        {5, 7}}; // row 1
    int twod_array2[2][2];

    for (int row = 0; row < 2; row++)
    {
        for (int col = 0; col < 2; col++)
        {
            twod_array2[row][col] = twod_array[row][col];

            printf("%d\t", twod_array2[row][col]);
        }
        printf("\n");
    }
    printf("\n");
    for (int row = 0; row < 2; row++)
    {
        for (int col = 0; col < 2; col++)
        {

            printf("%d\t", twod_array[row][col]);
        }
        printf("\n");
    }
    printf("\n");
}
void transpose()
{
    int twod_array[2][2] = {
        {1, 3},  // row 0
        {5, 7}}; // row 1
    int twod_array2[2][2];

    for (int row = 0; row < 2; row++)
    {
        for (int col = 0; col < 2; col++)
        {
            twod_array2[row][col] = twod_array[col][row];

            printf("%d\t", twod_array2[row][col]);
        }
        printf("\n");
    }
    printf("\n");
    for (int row = 0; row < 2; row++)
    {
        for (int col = 0; col < 2; col++)
        {

            printf("%d\t", twod_array[row][col]);
        }
        printf("\n");
    }
    printf("\n");
}
int main()
{
    copypaste();
    transpose();
    return 0;
}
#include <stdio.h>
#include <stdlib.h>
{
    int main()
    int thread_Array[2][2][3] = 
    {{{1,3,4}, {1,3,6}}
    {{5,6,7}, {8,9,3}}};

    thread_Array[0][1][2]; // 6 from row 1 of 1st 2d array
    // access 3d Array with loops 
    for (int layers = 0; layers<2; layers++)
    {
        for (int row = 0; row<2; row++)
        {
            for (int col = 0; col<2; col++){
                
            }
        }
        printf("\n");
    }






    // 1,2,3
    // 3,4,5





    return 0;
}
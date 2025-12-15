#include <stdio.h>

int main() {
    int arr[5] = {1, 2, 4, 5, 6};
    int *ptr = arr;   // value stored at the memory address inside of a ptr

    printf("arr[0] = %d\n", arr[0]);
    printf("&arr[0] = %p\n", &arr[0]);
    printf("ptr (address of arr[0]) = %p\n", ptr);
    printf("*ptr (value at arr[0]) = %d\n\n", *ptr);


    printf("ptr + 1 (address of arr[1]) = %p\n", ptr + 1);
    printf("*(ptr + 1) (value of arr[1]) = %d\n\n", *(ptr + 1));

    
    printf("ptr++ (address before increment) = %p\n", ptr);
    ptr++;
    printf("ptr (address of arr[1]) = %p, *ptr = %d\n\n", ptr, *ptr);


    ++ptr;
    printf("++ptr (address of arr[2]) = %p, *ptr = %d\n\n", ptr, *ptr);

    
    ptr--;
    printf("ptr-- (back to arr[1]) = %p, *ptr = %d\n\n", ptr, *ptr);

    
    --ptr;
    printf("--ptr (back to arr[0]) = %p, *ptr = %d\n\n", ptr, *ptr);

    printf("*(ptr++) = %d\n", *(ptr++));  
    printf("ptr after ptr++ = %p, *ptr = %d\n\n", ptr, *ptr);

    printf("*(ptr--) = %d\n", *(ptr--));
    printf("ptr after ptr-- = %p, *ptr = %d\n", ptr, *ptr);

    return 0;
}


   // printf("*(ptr--) = %d\n", *(ptr--));
   // printf("ptr after ptr-- = %p, *ptr = %d\n", ptr, *ptr
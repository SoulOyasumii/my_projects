#include <stdio.h>
#include <string.h>

int main()
{
    // char name[]="FAIQ";
    // char name2[]="kashif";
    // char voidname[100];
    // strcmp("abc","babc"); //used to compare strings
    // // gives output 0, <0, >0
    // // if first letter of first string is greater than the first letter of second string the value is greater than 0
    // if(strncmp("abc","abcd",3) ==0) // strncmp compares more than one value of strings in this case it compares the first 3 letters of both strings because we put 3 in the end
    // printf("equal");
    // else
    // printf("not equal");


    // strlen(name); // tells the length of string
    // strcat(name,name2); //joins first string into second string
    // strncat(name,name2,3); // contcat/join two strings
    // strcpy(name,voidname);// copies the first string into second string
    // strlwr(name); // converts uppercase into lowercase
    // strupr(name2);//converts lowercase into uppercase

    //to access characters in a string
    // for(int i = 0; i < strlen(name);i++)
    // {
    //     printf("%c\n", name[i]);
    //     break;
    // }

    char email[50];
    printf("enter your email:\n");
    scanf("%s", email);
    int counter=0;
    int counter2=0;
    for(int i = 0;i< strlen(email);i++){

        if(email[i]=='@')
        counter++;
        if(email[i]=='.')
        counter2++;
    }
    if(counter>0)
    printf("@ exists\n");
    else
    printf("@ doesn't exist");
    if(counter2>0)
    printf(". exists");
    else
    printf(". doesn't exist");
    return 0;
}
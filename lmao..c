#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    if (isalpha(ch))
        printf("%c is an alphabet.\n", ch);
    else
        printf("%c is NOT an alphabet.\n", ch);

    if (isdigit(ch))
        printf("%c is a digit.\n", ch);
    else
        printf("%c is NOT a digit.\n", ch);

    if (isalnum(ch))
        printf("%c is alphanumeric.\n", ch);
    else
        printf("%c is NOT alphanumeric.\n", ch);

    if (isspace(ch))
        printf("The character is a white-space (space, tab, or newline).\n");
    else
        printf("The character is NOT a white-space.\n");

    if (islower(ch))
        printf("%c is lowercase.\n", ch);
    else
        printf("%c is NOT lowercase.\n", ch);

    if (isupper(ch))
        printf("%c is uppercase.\n", ch);
    else
        printf("%c is NOT uppercase.\n", ch);

    printf("Lowercase version: %c\n", tolower(ch));
    printf("Uppercase version: %c\n", toupper(ch));
    return 0;
}

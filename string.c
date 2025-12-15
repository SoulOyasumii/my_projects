#include <stdio.h>
#include <string.h>

int main() {
    char email[100];
    int at = -1, dot = -1;

    printf("Enter email: ");
    scanf("%s", &email);

    for (int i = 0; email[i] != '\0'; i++) 
    {
        if (email[i] == '@') at = i;
        if (email[i] == '.') dot = i;
    }

    if (at > 0 && dot > at + 1 && dot < strlen(email) - 1)
        printf("Email is valid!\n");
    else
        printf("Invalid email.\n");

    return 0;
}

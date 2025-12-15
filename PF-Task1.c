#include <stdio.h> // pre-processor with directive

int main() {
    float a, b; // declare float variables
    char op; // declare operator

    printf("Enter first number: ");
    scanf("%f", &a); // input first number

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &op); // input operator

    printf("Enter second number: ");
    scanf("%f", &b); // input second number

    if (op == '+') // alternate would be to use switch but can't use switch with float values
        printf("Result: %.2f\n", a + b); // .2f is used so the decimal value only goes up two points - Addition
    else if (op == '-')
        printf("Result: %.2f\n", a - b); // Subraction
    else if (op == '*')
        printf("Result: %.2f\n", a * b); // Multiplication
    else if (op == '/') {
        if (b == 0)
            printf("Error: cannot divide by zero.\n");
        else
            printf("Result: %.2f\n", a / b);
    }
    else
        printf("Invalid operator.\n");

    return 0;
}

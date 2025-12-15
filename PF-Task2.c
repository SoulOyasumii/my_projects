#include <stdio.h>

int main() {
    int secret = 7; // number to guess
    int guess = 0; // guess value initialized as 0

    printf("Guess a number between 1 and 100:\n");

    while (guess != secret) { //   using while loop since number of iterations isn't specified 
        printf("Enter guess: ");
        scanf("%d", &guess); // input guess value

        if (guess > secret)
            printf("Too high! Try again.\n");
        else if (guess < secret)
            printf("Too low! Try again.\n");
    }
    printf("Congratulations! You guessed the correct number.\n"); // will print out after else if value if correct value is guessed

    return 0;
}


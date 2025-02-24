#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int sysinput, playerinput, attempts = 0;
    srand(time(NULL));
    sysinput = rand() % 100 + 1;
    printf("Welcome to Guess the Number Game!\n");
    do {
        printf("Enter your guess (between 1 and 100): ");
        scanf("%d", &playerinput);

        if (playerinput == sysinput) {
            printf("Congratulations! You guessed the correct number in %d attempts.\n", attempts);
        } else if (playerinput < sysinput) {
            printf("Too low! Try again.\n");
        } else {
            printf("Too high! Try again.\n");
        }

        attempts++;

    } while (playerinput != sysinput);
    return 0;
}

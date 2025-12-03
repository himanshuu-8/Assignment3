#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int number, guess, attempts, maxAttempts, choice, score = 0, difficulty;

    srand(time(0)); // Random seed

    do {
        printf("\n===============================\n");
        printf("     NUMBER GUESSING GAME      \n");
        printf("===============================\n");

        // Difficulty selection
        printf("\nSelect Difficulty:\n");
        printf("1. Easy   (Attempts = 10)\n");
        printf("2. Medium (Attempts = 7)\n");
        printf("3. Hard   (Attempts = 5)\n");
        printf("Enter choice: ");
        scanf("%d", &difficulty);

        if (difficulty == 1) maxAttempts = 10;
        else if (difficulty == 2) maxAttempts = 7;
        else maxAttempts = 5;

        // Generate random number
        number = rand() % 100 + 1; // 1 to 100
        attempts = 0;

        printf("\nI have chosen a number between 1 and 100.\n");
        printf("Try to guess it!\n");

        // Game loop
        while (attempts < maxAttempts) {
            printf("\nEnter your guess: ");
            scanf("%d", &guess);
            attempts++;

            if (guess == number) {
                printf("\n🎉 Correct! You guessed the number in %d attempts.\n", attempts);
                
                // Scoring
                score += (maxAttempts - attempts + 1) * 10;
                printf("Your Score: %d\n", score);
                break;
            }
            else if (guess < number) {
                printf("Too low! Try again.");
            }
            else {
                printf("Too high! Try again.");
            }
        }

        if (attempts == maxAttempts && guess != number) {
            printf("\n❌ Out of attempts! The number was: %d\n", number);
        }

        // Restart option
        printf("\nDo you want to play again?\n");
        printf("1. Yes\n2. No\nEnter choice: ");
        scanf("%d", &choice);

    } while (choice == 1);

    printf("\nThanks for playing! Final Score = %d\n", score);
    return 0;
}
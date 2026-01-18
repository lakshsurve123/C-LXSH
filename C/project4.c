//Casino Number Guessing Game


#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void rules();
void playGame();

int main() {
    rules();
    playGame();
    return 0;
}

void rules() {
    printf("=====================================\n");
    printf("         CASINO GAME RULES        \n");
    printf("=====================================\n");
    printf("1. Enter deposit amount to play\n");
    printf("2. Bet any amount less than balance\n");
    printf("3. Guess a number between 0 to 9\n");
    printf("4. If you win, you get double the bet\n");
    printf("5. If you lose, bet amount is deducted\n");
    printf("=====================================\n\n");
}
void playGame() {
    char name[50];
    int balance, bet, guess, computer;
    char choice;

    srand(time(0)); 

    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter deposit amount: ");
    scanf("%d", &balance);

    printf("\nWelcome %s! Your balance is %d\n\n", name, balance);

    while (balance > 0) {
        printf("Enter bet amount: ");
        scanf("%d", &bet);

        if (bet > balance || bet <= 0) {
            printf("Invalid bet amount!\n");
            continue;
        }

        printf("Guess a number between 0 and 9: ");
        scanf("%d", &guess);

        if (guess < 0 || guess > 9) {
            printf(" Invalid number! Choose between 0-9\n");
            continue;
        }

        computer = rand() % 10;
        printf("Computer number is: %d\n", computer);

        if (guess == computer) {
            balance += bet;
            printf(" Congratulations! You WON %d\n", bet);
        } else {
            balance -= bet;
            printf(" You LOST %d\n", bet);
        }

        printf(" Current Balance: %d\n", balance);

        if (balance == 0) {
            printf("\n You have no money left!\n");
            break;
        }

        printf("\nDo you want to play again? (y/n): ");
        scanf(" %c", &choice);

        if (choice == 'n' || choice == 'N') {
            break;
        }
        printf("\n");
    }

    printf("\nThanks for playing, %s!\n", name);
    printf("Final Balance: %d\n", balance);
}

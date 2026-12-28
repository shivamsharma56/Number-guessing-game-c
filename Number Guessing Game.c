
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

int main()
{
    // Initialize random number generator
    srand((unsigned int)time(NULL));

    // Game variables
    int randomNumber = (rand() % 100) + 1;
    int guessed_number;
    int no_of_guesses = 0;
    int points = 100;
    int penalty = 10;
    char name[50];

    // Welcome screen
    printf("\n");
    printf("====================================\n");
    printf("      WELCOME TO NUMBER QUEST!\n");
    printf("====================================\n");
    printf("       Think Smart. Guess Right!\n");
    printf("------------------------------------\n");

    // Game instructions
    printf("\nHOW TO PLAY:\n");
    printf("1. I will choose a number from 1 to 100.\n");
    printf("2. Guess the correct number to win.\n");
    printf("3. I will give you hints after each wrong guess.\n");
    printf("4. You start with 100 points.\n");
    printf("5. Every wrong guess costs 10 points.\n");
    printf("6. Your score cannot go below zero.\n");
    printf("------------------------------------\n");

    // Ask for player's name
    printf("\nEnter your name: ");
    fgets(name, sizeof(name), stdin);

    // Remove newline from the name
    name[strcspn(name, "\n")] = '\0';

    // Greet the player
    printf("\nHello, %s! Let's start the game!\n", name);
    printf("Your starting score: %d points\n", points);
    printf("\nI have selected a number between 1 and 100.\n");

    // Main game loop
    do
    {
        printf("\nEnter your guess: ");

        if (scanf("%d", &guessed_number) != 1)
        {
            printf("\nInvalid input! Please enter a number.\n");
            return 1;
        }

        if (guessed_number < 1 || guessed_number > 100)
        {
            printf("Please guess a number between 1 and 100.\n");
            continue;
        }

        no_of_guesses++;

        if (guessed_number > randomNumber)
        {
            printf("Keep trying, %s! Go lower!\n", name);

            points -= penalty;
            if (points < 0)
                points = 0;
        }
        else if (guessed_number < randomNumber)
        {
            printf("Keep trying, %s! Go higher!\n", name);

            points -= penalty;
            if (points < 0)
                points = 0;
        }
        else
        {
            printf("\n====================================\n");
            printf("       CONGRATULATIONS, %s!\n", name);
            printf("====================================\n");
            printf("You guessed the correct number!\n");
            printf("Secret number: %d\n", randomNumber);
            printf("Total guesses: %d\n", no_of_guesses);
            printf("Final score: %d points\n", points);

            if (no_of_guesses <= 5)
                printf("Amazing! You are a guessing champion!\n");
            else if (no_of_guesses <= 10)
                printf("Great job! Keep improving!\n");
            else
                printf("You did it! Never give up!\n");

            printf("====================================\n");
        }

        if (guessed_number != randomNumber &&
            guessed_number >= 1 && guessed_number <= 100)
        {
            printf("Current score: %d points\n", points);
        }

    } while (guessed_number != randomNumber);

    printf("\nThanks for playing, %s! See you again!\n", name);
    getchar();

    return 0;
}

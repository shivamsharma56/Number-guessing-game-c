# Number Guessing Game

A simple command-line number guessing game written in C. The computer picks a random number from 1 to 100, and the player tries to guess it with help from higher-or-lower hints.

## Features

- Greets the player by name.
- Generates a new random number each time the game starts.
- Gives a hint after each valid incorrect guess.
- Starts the player with 100 points and deducts 10 points for each incorrect guess.
- Keeps the score at zero or higher.
- Displays the number of guesses and final score when the player wins.
- Shows a different congratulatory message based on how many guesses it took.

## Requirements

- A C compiler, such as GCC.
- A terminal or command prompt.

## Build and run

Place `README.md` in the same folder as `Number Guessing Game.c`, then compile the source file with GCC:

### Windows

```sh
gcc "Number Guessing Game.c" -o number_guessing_game.exe
.\number_guessing_game.exe
```

### macOS or Linux

```sh
gcc "Number Guessing Game.c" -o number_guessing_game
./number_guessing_game
```

## How to play

1. Enter your name when prompted.
2. Enter a whole-number guess from 1 to 100.
3. Follow the hint to guess higher or lower.
4. Keep guessing until you find the secret number.

Guesses outside the 1–100 range do not count toward the total and do not reduce the score. A valid incorrect guess reduces the score by 10 points, down to a minimum of zero. The game ends after the correct number is guessed.

## Input note

Enter a number at each guess prompt. If the input is not a number, the program displays an error and exits.

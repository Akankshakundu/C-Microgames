
#include <stdio.h>
#define PILES 3


void displayPiles(int piles[PILES])
{
    int i, j;

    printf("\nCurrent Piles:\n");

    for (i = 0; i < PILES; i++)
    {
        printf("Pile %d: ", i + 1);

        for (j = 0; j < piles[i]; j++)
        {
            printf("| ");
        }

        printf("(%d matchsticks)\n", piles[i]);
    }

    printf("\n");
}


int readInteger(const char *message, int *value)
{
    char input[100];
    char extra;

    while (1)
    {
        printf("%s", message);

        if (fgets(input, sizeof(input), stdin) == NULL)
        {
            return 0;
        }

        if (sscanf(input, "%d %c", value, &extra) == 1)
        {
            return 1;
        }

        printf("Invalid input! Please enter a number.\n");
    }
}

int isGameOver(int piles[PILES])
{
    int i;

    for (i = 0; i < PILES; i++)
    {
        if (piles[i] > 0)
        {
            return 0;
        }
    }

    return 1;
}

int makeMove(int piles[PILES], int player)
{
    int pileNumber;
    int removeCount;

    while (1)
    {
        printf("Player %d's turn\n", player);

        if (!readInteger("Choose a pile (1-3): ", &pileNumber))
        {
            return 0;
        }

        if (pileNumber < 1 || pileNumber > PILES)
        {
            printf("Invalid pile! Choose between 1 and 3.\n");
            continue;
        }

        if (piles[pileNumber - 1] == 0)
        {
            printf("This pile is already empty!\n");
            continue;
        }

        if (!readInteger("How many matchsticks do you want to remove? ",
                         &removeCount))
        {
            return 0;
        }

        if (removeCount < 1)
        {
            printf("You must remove at least one matchstick.\n");
            continue;
        }

        if (removeCount > piles[pileNumber - 1])
        {
            printf("Not enough matchsticks in this pile!\n");
            continue;
        }

        piles[pileNumber - 1] -= removeCount;

        printf("Player %d removed %d matchstick(s) from Pile %d.\n",
               player, removeCount, pileNumber);

        break;
    }

    return 1;
}

void playGame(void)
{
    int piles[PILES] = {3, 4, 5};
    int currentPlayer = 1;

    printf("\n========== NIM GAME ==========\n");
    printf("Rules:\n");
    printf("1. There are three piles of matchsticks.\n");
    printf("2. Select one pile in each turn.\n");
    printf("3. Remove one or more matchsticks.\n");
    printf("4. The player removing the last matchstick wins.\n");

    while (!isGameOver(piles))
    {
        displayPiles(piles);

        if (!makeMove(piles, currentPlayer))
        {
            printf("\nInput ended. Game terminated.\n");
            return;
        }

        if (isGameOver(piles))
        {
            displayPiles(piles);
            printf("Player %d wins!\n", currentPlayer);
            break;
        }

  
        currentPlayer = (currentPlayer == 1) ? 2 : 1;
    }
}


int main(void)
{
    char choice;

    do
    {
        playGame();

        printf("\nPlay again? (Y/N): ");

        if (scanf(" %c", &choice) != 1)
        {
            break;
        }

        while (getchar() != '\n' && !feof(stdin))
        {
            ;
        }

    } while (choice == 'Y' || choice == 'y');

    printf("\nThanks for playing Nim!\n");

    return 0;
}

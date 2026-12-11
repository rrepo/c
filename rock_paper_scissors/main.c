#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int getComputerChoice();
int getUserChoice();
void checkWinner(int userChoice, int computerChoice);

int main()
{
    srand(time(NULL));

    printf("rock paper scissors\n");

    int userChoice = getUserChoice();
    int computerChoice = getComputerChoice();

    switch (userChoice)
    {
    case 1:
        printf("you chose rock\n");
        break;
    case 2:
        printf("you chose paper\n");
        break;
    case 3:
        printf("you chose scissors\n");
        break;
    }

    switch (computerChoice)
    {
    case 1:
        printf("computer chose rock\n");
        break;
    case 2:
        printf("computer chose paper\n");
        break;
    case 3:
        printf("you chose scissors\n");
        break;
    }

    checkWinner(userChoice, computerChoice);

    return 0;
}

int getComputerChoice()
{
    return (rand() % 3) + 1;
}
int getUserChoice()
{
    int choice = 0;

    do
    {
        printf("Choose an option 1 rock, 2 paper, 3, scissors: ");
        scanf("%d", &choice);
    } while (choice < 1 || choice > 3);

    return choice;
}
void checkWinner(int userChoice, int computerChoice)
{
    if (userChoice == computerChoice)
    {
        printf("it is a tie");
    }
    else if ((userChoice == 1 && computerChoice == 3) ||
             (userChoice == 2 && computerChoice == 1) ||
             (userChoice == 3 && computerChoice == 2))
    {
        printf("you win");
    }
    else
    {
        printf("you lose");
    }
}

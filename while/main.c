#include <stdio.h>
// #include <string.h>
#include <stdbool.h>

int main()
{
    int number = 0;

    // while (number <= 0)
    // {
    //     printf("enter a number: ");
    //     scanf("%d", &number);
    // }

    // do
    // {
    //     printf("enter a number: ");
    //     scanf("%d", &number);
    // } while (number <= 0);

    // char name[50] = "";
    // printf("enter your name");
    // fgets(name, sizeof(name), stdin);
    // name[strlen(name) - 1] = '\0';

    // while (strlen(name) == 0)
    // {
    //     printf("name cannnot be enmpty");
    //     fgets(name, sizeof(name), stdin);
    //     name[strlen(name) - 1] = '\0';
    // }

    // printf("hello %s", name);

    bool isRunning = true;
    char response = '\0';

    while (isRunning)
    {
        printf("you are playing a game\n");
        printf("would you like to continue: ");
        scanf(" %c", &response);


        if (response != 'Y' && response != 'y')
        {
            isRunning = false;
        }
    }

    printf("exit");

    return 0;
}

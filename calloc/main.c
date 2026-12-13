#include <stdio.h>
#include <stdlib.h>

int main()
{

    int number = 0;
    printf("enter the number of player: ");
    scanf("%d", &number);

    int *scores = calloc(number, sizeof(int));
    // all allocated bytes to 0;

    if (scores == NULL)
    {
        printf("memory allocation filed");
        return 1;
    }

    for (int i = 0; i < number; i++)
    {
        printf("enter score #%d: ", i + 1);
        scanf("%d", &scores[i]);
    }

    for (int i = 0; i < number; i++)
    {
        printf("%d ", scores[i]);
    }

    free(scores);
    scores = NULL;

    return 0;
}
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int number = 0;
    printf("enter number: ");
    scanf("%d", &number);

    char *grades = malloc(number * sizeof(char));

    if (grades == NULL)
    {
        printf("memory allocation failed\n");
        return 1;
    }

    for (int i = 0; i < number; i++)
    {
        printf("enter grade #%d: ", i + 1);
        scanf(" %c", &grades[i]);
    }

    for (int i = 0; i < number; i++)
    {
        printf("%c ", grades[i]);
    }

    free(grades);
    grades = NULL; // avoids dangling pointers

    return 0;
}
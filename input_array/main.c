#include <stdio.h>

int main()
{
    int scores[5] = {0};

    for (int i = 0; i < 5; i++)
    {
        printf("enter");
        scanf("%d", &scores[i]);
    }

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", scores[i]);
    }

    return 0;
}

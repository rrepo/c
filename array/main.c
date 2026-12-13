#include <stdio.h>

int main()
{

    int numbers[] = {10, 20, 30, 40, 50};
    char grades[] = {'A', 'B', 'C', 'D', 'F'};

    numbers[0] = 100;

    for (int i = 0; i < sizeof(numbers) / sizeof(numbers[0]); i++)
    {
        printf("%c\n", grades[i]);
    }

    printf("%d", numbers[0]);

    return 0;
}

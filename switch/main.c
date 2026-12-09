#include <stdio.h>

int main()
{
    int dayOfWeek = 0;

    printf("enter a day of the week(1~7): ");
    scanf("%d", &dayOfWeek);

    switch (dayOfWeek)
    {
    case 1:
        printf("it is monday");
        break;
    case 2:
        printf("it is tuesday");
        break;
    case 3:
        printf("it is wednesday");
        break;
    case 4:
        printf("it is thursday");
        break;
    case 5:
        printf("it is fryday");
        break;
    case 6:
        printf("it is saturday");
        break;
    case 7:
        printf("it is sunday");
        break;
    default:
        printf("pls enter 1~7");
        break;
    }

    return 0;
}
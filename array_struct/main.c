#include <stdio.h>

typedef struct
{
    char model[25];
    int year;
    int price;
} Car;

int main()
{

    Car cars[] = {{"m", 2025, 32000}, {"c", 2026, 68000}, {"c2", 2024, 29000}};

    int number = sizeof(cars) / sizeof(cars[0]);

    for (int i = 0; i < number; i++)
    {
        printf("%s %d $%d\n", cars[i].model, cars[i].price, cars[i].year);
    }

    return 0;
}

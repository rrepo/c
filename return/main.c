#include <stdio.h>

double cube(double num)
{
    return num * num * num;
}

int square(int num)
{
    return num * num;
}

int main()
{

    int x = square(2);
    int y = square(3);
    // int z = square(4);

    double z = cube(2.2);

    printf("%d %d %.2lf", x, y, z);

    return 0;
}
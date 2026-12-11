#include <stdio.h>

// global
int result = 0; 

int add(int x, int y)
{
    int result = x + y;
    return result;
}

int subtract(int x, int y)
{
    int result = x - y;
    return result;
}

int main()
{

    result = add(3, 4);

    printf("%d", result);
    return 0;
}
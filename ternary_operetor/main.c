#include <stdio.h>
#include <stdbool.h>

int main()
{
    // int x = 5;
    // int y = 6;
    // int max = (x > y) ? x : y;
    // // true : false;

    // printf("%d", max);

    // bool isOnline = true;
    // printf("%s", (isOnline) ? "online" : "offline");

    int number = 3;
    printf("%d is %s", number, (number % 2 == 0) ? "even" : "odd");

    return 0;
}
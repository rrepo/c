#include <stdio.h>
#include <stdbool.h>

// function prototype
void hello(char name[], int age);
bool ageCheck(int age);

int main()
{

    hello("spongebob", 30);
    if (ageCheck(30))
    {
        printf("you are old enoght");
    }
    else
    {
        printf("you must be 16+");
    }

    return 0;
}

void hello(char name[], int age)
{
    printf("hello %s\n", name);
    printf("you are %d years old\n", age);
}

bool ageCheck(int age)
{
    return age >= 16;
}
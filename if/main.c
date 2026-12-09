#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main()
{
    // int age = 0;
    // printf("enter your age: ");
    // scanf("%d", &age);

    // if (age >= 65)
    // {
    //     printf("you are a senior");
    // }
    // else if (age >= 18)
    // {
    //     printf("you are an adult");
    // }
    // else if (age < 0)
    // {
    //     printf("you havn't been born yet");
    // }
    // else if (age == 0)
    // {
    //     printf("You are a newborn");
    // }
    // else
    // {
    //     printf("you are a child");
    // }

    bool isStudent = true;
    if (isStudent)
    {
        printf("you are a student");
    }
    else
    {
        printf("you are not a student");
    }

    char name[50] = "";
    printf("enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';

    if (strlen(name) == 0)
    {
        printf("you didn't enter you name");
    }
    else
    {
        printf("hello %s", name);
    }

    return 0;
}
#include <stdio.h>
#include <string.h>

void happyBirthday(char name[], int age)
{
    printf("\nhappy birthday to you!");
    printf("\nhappy birthday to you!");
    printf("\nhappy birthday dear %s!", name);
    printf("\nhappy birthday to you!");
    printf("\nYou are %d years old!\n", age);
}

int main()
{

    char name[50] = "";
    int age = 0;

    printf("enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';

    printf("enter your age: ");
    scanf("%d", &age);

    happyBirthday(name, age);

    return 0;
}
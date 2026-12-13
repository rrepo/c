#include <stdio.h>

void birthday(int *age);

int main()
{
    int age = 25;
    int *pAge = &age;
    // & = memory address
    // * = simbol of pointer

    // printf("%p\n", &age);
    // printf("%p", pAge);

    birthday(pAge);
    printf("%d", age);

    return 0;
}

void birthday(int* age)
{
    // pass by reference
    (*age)++;
}
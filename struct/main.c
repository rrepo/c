#include <stdio.h>
#include <stdbool.h>

typedef struct
{
    char name[50];
    int age;
    float gpa;
    bool isFullTime;
} Student;

int main()
{
    Student student1 = {"Spongebob", 30, 2.5, true};
    Student student2 = {0};

    printf("%s\n", student1.name);
    printf("%d\n", student1.age);
    printf("%.2f\n", student1.gpa);
    printf("%s", student1.isFullTime ? "yes" : "no");

    return 0;
}

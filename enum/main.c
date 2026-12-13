#include <stdio.h>

enum Day
{
    SUNDAY = 1,
    MONDAY = 2,
    TUESDAY = 3,
    WEDNESDAY = 4,
    THURSDAY = 5,
    FRIDAY = 6,
    SATURDAY = 7
};

typedef enum
{
    SUCCESS,
    FAILURE,
    PENDING
} Status;

void connectStatus(Status status);

int main()
{
    // enum Day today = SUNDAY;

    // if (today == SUNDAY || today == SATURDAY)
    // {
    //     printf("weekend");
    // }
    // else
    // {
    //     printf("weekday");
    // }

    Status status = SUCCESS;
    connectStatus(status);

    return 0;
}

void connectStatus(Status status)
{
    switch (status)
    {
    case SUCCESS:
        printf("SUCCESS");
        break;

    case FAILURE:
        printf("FAILURE");
        break;

    case PENDING:
        printf("PENDING");
        break;
    }
}
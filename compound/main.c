#include <stdio.h>
#include <math.h>

int main()
{
    double principal = 0.0;
    double rate = 0.0;
    int years = 0;
    int timesComponded = 0;
    double total = 0.0;

    printf("Compound Interest Calculator\n");

    printf("enter the principal (P): ");
    scanf("%lf", &principal);

    printf("enter the interest rate % (r):");
    scanf("%lf", &rate);
    rate = rate / 100;

    printf("enter the # of years (t): ");
    scanf("%d", &years);

    printf("enter # of times compounded per year (n): ");
    scanf("%d", &timesComponded);

    total = principal * pow(1 + rate / timesComponded, timesComponded * years);

    printf("after %d years, the total will be $%.2lf", years, total);

    return 0;
}
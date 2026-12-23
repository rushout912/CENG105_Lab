// Assignment I: Recursive Exponentiation

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

static long long power(int base, int exponent)
{
    if (exponent == 1) {
        return base;
    }

    return base * power(base, exponent - 1);
}

void runWeek09(void)
{
    int base = 0;
    int exponent = 0;

    printf("Enter an integer base: ");
    if (scanf("%d", &base) != 1) {
        printf("Invalid input.\n");
        return;
    }

    printf("Enter an integer exponent (greater than or equal to 1): ");
    if (scanf("%d", &exponent) != 1 || exponent < 1) {
        printf("Exponent must be an integer greater than or equal to 1.\n");
        return;
    }

    long long result = power(base, exponent);
    printf("%d^%d = %lld\n", base, exponent, result);
}

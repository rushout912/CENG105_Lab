#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
double power(double base, int exponent)
{
	if (exponent == 1)
		return base;

	return base * power(base, exponent - 1);
}

void runWeek09(void)
{
	double base = 0.0;
	int exponent = 0;

	printf("Enter the base and an exponent (>= 1): ");
	scanf("%lf%d", &base, &exponent);
	printf("%.2f to the power %d is %.2f\n", base, exponent, power(base, exponent));
}

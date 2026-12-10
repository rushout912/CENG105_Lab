#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>                   /* sqrt, pow, ... (Questions 2 and 6) */
#include "Labs.h"

/* Lab #8 - solutions. Chapter 5 (Functions) of Deitel & Deitel,
   C How to Program, 9/e: Self-Review Exercises 5.1-5.7.
   (1) Function prototypes go here, below the #include lines. */
int square(int number);                          /* Q1: Fig. 5.1 */
double hypotenuse(double side1, double side2);   /* Q2, Q3: Ex 5.4, 5.5 */
int smallest(int x, int y, int z);
void instructions(void);
float intToFloat(int number);
void rememberValue(float newValue);              /* Q4: Ex 5.6 */
int cube(int y);                                 /* Q5: Ex 5.2 */
void g_a(void);                                  /* Q7: Ex 5.7, corrected */
void h_a(void);
int sum_b(int x, int y);
void f_c(float a);
int sum_d(int n);
void product_e(void);

static double assignmentPower(double base, int exponent)
{
    if (exponent == 1) {
        return base;
    }

    return base * assignmentPower(base, exponent - 1);
}

static void runAssignment1(void)
{
    double base = 0.0;
    int exponent = 0;

    printf("Enter the base and an exponent (>= 1): ");
    if (scanf("%lf%d%*c", &base, &exponent) != 2) {
        printf("Invalid input.\n");
        return;
    }
    if (exponent < 1) {
        printf("Exponent must be >= 1.\n");
        return;
    }

    printf("%.2f to the power %d is %.2f\n", base, exponent, assignmentPower(base, exponent));
}

static void runWeek08Functions(void)
{
    int q = 0;

    printf("Lab #8 functions - question (1-7): ");
    scanf("%d%*c", &q);

    switch (q)
    {
    case 1:  week08_q01(); break;
    case 2:  week08_q02(); break;
    case 3:  week08_q03(); break;
    case 4:  week08_q04(); break;
    case 5:  week08_q05(); break;
    case 6:  week08_q06(); break;
    case 7:  week08_q07(); break;
    default: printf("No such question.\n");
    }
}

void runWeek08(void)
{
    int choice = 0;

    printf("Lab #8: 1) Assignment #1: Recursion  2) Functions exercises\nChoice: ");
    if (scanf("%d%*c", &choice) != 1) {
        printf("Invalid choice.\n");
        return;
    }

    switch (choice)
    {
    case 1: runAssignment1(); break;
    case 2: runWeek08Functions(); break;
    default: printf("No such choice.\n");
    }
}

/* (2) Write the code of each question inside its function,
       as you would write it inside main(), before return 0; */
int week08_q01(void)
{
    /* Fig. 5.1: print the squares of 1 to 10 */
    for (int x = 1; x <= 10; ++x) {
        printf("%d ", square(x)); /* function call */
    }
    puts("");
    return 0;
}

int week08_q02(void)
{
    printf("hypotenuse(3.0, 4.0) = %.1f\n", hypotenuse(3.0, 4.0));
    printf("smallest(7, 2, 9) = %d\n", smallest(7, 2, 9));
    instructions();
    printf("intToFloat(7) = %f\n", intToFloat(7));
    return 0;
}

int week08_q03(void)
{
    /* (c) the prototype turns 5 into 5.0, 12 into 12.0, ... */
    printf("hypotenuse(5, 12) = %.1f\n", hypotenuse(5, 12));
    printf("hypotenuse(8, 15) = %.1f\n", hypotenuse(8, 15));
    return 0;
}

int week08_q04(void)
{
    rememberValue(1.5f);
    rememberValue(2.5f);
    rememberValue(4.0f);
    return 0;
}

int week08_q05(void)
{
    /* Ex 5.2: the body of main */
    for (int x = 1; x <= 10; ++x) {
        printf("%d\n", cube(x));
    }
    return 0;
}

int week08_q06(void)
{
    /* Ex 5.3: test the examples of the table in Section 5.3 */
    printf("sqrt(%.1f) = %.1f\n", 900.0, sqrt(900.0));
    printf("sqrt(%.1f) = %.1f\n", 9.0, sqrt(9.0));
    printf("cbrt(%.1f) = %.1f\n", 27.0, cbrt(27.0));
    printf("cbrt(%.1f) = %.1f\n", -8.0, cbrt(-8.0));
    printf("exp(%.1f) = %f\n", 1.0, exp(1.0));
    printf("exp(%.1f) = %f\n", 2.0, exp(2.0));
    printf("log(%f) = %.1f\n", 2.718282, log(2.718282));
    printf("log(%f) = %.1f\n", 7.389056, log(7.389056));
    printf("log10(%.1f) = %.1f\n", 1.0, log10(1.0));
    printf("log10(%.1f) = %.1f\n", 10.0, log10(10.0));
    printf("log10(%.1f) = %.1f\n", 100.0, log10(100.0));
    printf("fabs(%.1f) = %.1f\n", 13.5, fabs(13.5));
    printf("fabs(%.1f) = %.1f\n", 0.0, fabs(0.0));
    printf("fabs(%.1f) = %.1f\n", -13.5, fabs(-13.5));
    printf("ceil(%.1f) = %.1f\n", 9.2, ceil(9.2));
    printf("ceil(%.1f) = %.1f\n", -9.8, ceil(-9.8));
    printf("floor(%.1f) = %.1f\n", 9.2, floor(9.2));
    printf("floor(%.1f) = %.1f\n", -9.8, floor(-9.8));
    printf("pow(%.1f, %.1f) = %.1f\n", 2.0, 7.0, pow(2.0, 7.0));
    printf("pow(%.1f, %.1f) = %.1f\n", 9.0, 0.5, pow(9.0, 0.5));
    printf("fmod(%.3f, %.3f) = %.3f\n", 13.657, 2.333, fmod(13.657, 2.333));
    printf("sin(%.1f) = %.1f\n", 0.0, sin(0.0));
    printf("cos(%.1f) = %.1f\n", 0.0, cos(0.0));
    printf("tan(%.1f) = %.1f\n", 0.0, tan(0.0));
    return 0;
}

int week08_q07(void)
{
    /* the corrected functions of a) to e) */
    g_a();
    h_a();
    printf("sum_b(3, 4) = %d\n", sum_b(3, 4));
    printf("f_c(2.5f) prints ");
    f_c(2.5f);
    puts("");
    printf("sum_d(5) = %d\n", sum_d(5));
    product_e();
    return 0;
}

/* (3) Function definitions (header + body) go here, at the end of the file. */

/* Q1 - Fig. 5.1: returns the square of its parameter.
   number is a copy of the argument. */
int square(int number)
{
    return number * number;
}

/* Q2 - Ex 5.4 a) to d) */
double hypotenuse(double side1, double side2)
{
    return sqrt(side1 * side1 + side2 * side2);
}

int smallest(int x, int y, int z)
{
    int min = x;        /* local variable */

    if (y < min) {
        min = y;
    }
    if (z < min) {
        min = z;
    }
    return min;
}

void instructions(void)
{
    printf("Instructions: type the numbers, then press Enter.\n");
}

float intToFloat(int number)
{
    return (float)number;
}

/* Q4 - Ex 5.6: lastValue keeps its value between calls */
void rememberValue(float newValue)
{
    static float lastValue;   /* (a) starts at 0 */

    printf("last = %.1f   new = %.1f\n",
        lastValue, newValue);
    lastValue = newValue;     /* kept for the next call */
}

/* Q5 - Ex 5.2 */
int cube(int y)
{
    return y * y * y;
}

/* Q7 - Ex 5.7, corrected. The letter in the name is the code segment. */
void g_a(void)
{
    /* a) h_a is outside now; void */
    printf("%s", "Inside function g\n");
}

void h_a(void)
{
    printf("%s", "Inside function h\n");
}

int sum_b(int x, int y)
{
    /* b) the result is returned */
    return x + y;
}

void f_c(float a)
{
    /* c) no ; after ), no second a */
    printf("%f", a);
}

int sum_d(int n)
{
    /* d) return added */
    if (0 == n) {
        return 0;
    }
    else {
        return n + sum_d(n - 1);
    }
}

void product_e(void)
{
    /* e) ; added, return removed */
    printf("%s", "Enter three integers: ");
    int a;
    int b;
    int c;
    scanf("%d%d%d", &a, &b, &c);
    int result = a * b * c;
    printf("Result is %d\n", result);
}

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>                   /* pow() in Question 5 */
#include "Labs.h"

/* Lab #7 - solutions. Chapter 4 (Program Control) of Deitel & Deitel,
   C How to Program, 9/e: Exercises 4.1-4.9. */

int week07_q01(void)
{
    /* (b) break and continue (book: Fig. 4.7, 4.8) */
    for (int x = 1; x <= 10; ++x) {
        if (x == 5) {
            break;              /* leave the loop now */
        }
        printf("%d ", x);
    }
    puts("");

    for (int x = 1; x <= 10; ++x) {
        if (x == 5) {
            continue;           /* skip this turn only */
        }
        printf("%d ", x);
    }
    puts("");
    return 0;
}

int week07_q02(void)
{
    /* (b) truth table: 1 means true, 0 means false */
    puts("A B  A&&B  A||B  !A");
    for (int a = 0; a <= 1; ++a) {
        for (int b = 0; b <= 1; ++b) {
            printf("%d %d   %d     %d    %d\n",
                a, b, a && b, a || b, !a);
        }
    }
    return 0;
}

int week07_q03(void)
{
    printf("a) ");
    for (int x = 2; x <= 13; x += 2) {
        printf("%d ", x);
    }
    printf("\nb) ");
    for (int x = 5; x <= 22; x += 7) {
        printf("%d ", x);
    }
    printf("\nc) ");
    for (int x = 3; x <= 15; x += 3) {
        printf("%d ", x);
    }
    printf("\nd) ");
    for (int x = 1; x <= 5; x += 7) {
        printf("%d ", x);
    }
    printf("\ne) ");
    for (int x = 12; x >= 2; x -= 3) {
        printf("%d ", x);
    }
    puts("");
    return 0;
}

int week07_q04(void)
{
    for (int i = 1; i <= 7; ++i) {          /* a) */
        printf("%d ", i);
    }
    puts("");
    for (int i = 3; i <= 23; i += 5) {      /* b) */
        printf("%d ", i);
    }
    puts("");
    for (int i = 20; i >= -10; i -= 6) {    /* c) */
        printf("%d ", i);
    }
    puts("");
    for (int i = 19; i <= 51; i += 8) {     /* d) */
        printf("%d ", i);
    }
    puts("");
    return 0;
}

int week07_q05(void)
{
    /* (a) sum of the odd integers from 1 to 99 */
    int sum = 0;
    for (int count = 1; count <= 99; count += 2) {
        sum += count;
    }
    printf("Sum of the odd integers 1-99: %d\n", sum);

    /* (b) width 15, left-aligned, precision 1 to 5 */
    printf("|%-15.1f|\n", 333.546372);
    printf("|%-15.2f|\n", 333.546372);
    printf("|%-15.3f|\n", 333.546372);
    printf("|%-15.4f|\n", 333.546372);
    printf("|%-15.5f|\n", 333.546372);

    /* (c) 2.5 to the power 3, width 10, precision 2 */
    printf("|%10.2f|\n", pow(2.5, 3));

    /* (d) 1 to 20 with while, five numbers per line */
    int x = 1;
    while (x <= 20) {
        printf("%d", x);
        if (x % 5 == 0) {
            puts("");
        }
        else {
            printf("%s", "\t");
        }
        ++x;
    }

    /* (e) the same with for */
    for (int y = 1; y <= 20; ++y) {
        printf("%d", y);
        if (y % 5 == 0) {
            puts("");
        }
        else {
            printf("%s", "\t");
        }
    }
    return 0;
}

int week07_q06(void)
{
    int x = 0;
    int y = 0;

    printf("%s", "Enter two integers in the range 1-20: ");
    scanf("%d%d", &x, &y);

    for (int i = 1; i <= y; ++i) {          /* y rows    */
        for (int j = 1; j <= x; ++j) {      /* x columns */
            printf("%s", "@");
        }
        puts("");                           /* next row  */
    }
    return 0;
}

int week07_q07(void)
{
    /* (a) no ; after the while header */
    int x = 1;
    while (x <= 10) {
        ++x;
    }
    printf("a) x is %d after the loop\n", x);

    /* (b) an int controls the loop, not a double */
    for (int y = 1; y != 10; ++y) {
        printf("%f\n", (float)y / 10);
    }

    /* (c) break at the end of case 1 */
    int n = 0;
    printf("%s", "Enter n: ");
    scanf("%d", &n);
    switch (n) {
    case 1:
        puts("The number is 1");
        break;
    case 2:
        puts("The number is 2");
        break;
    default:
        puts("The number is not 1 or 2");
        break;
    }

    /* (d) <= instead of < */
    n = 1;
    while (n <= 10) {
        printf("%d ", n++);
    }
    puts("");
    return 0;
}

int week07_q08(void)
{
    /* (b) odd or even: break after each case */
    int value = 0;
    printf("%s", "Enter an integer: ");
    scanf("%d", &value);
    switch (value % 2) {
    case 0:
        puts("Even integer");
        break;
    case 1:
        puts("Odd integer");
        break;
    }

    /* (g) sum of the integers from 100 to 150: no ; after for (...) */
    int total = 0;
    for (int x = 100; x <= 150; ++x) {
        total += x;
    }
    printf("Total is %d\n", total);
    return 0;
}

int week07_q09(void)
{
    int count = 0;      /* how many values come next */
    int sum = 0;

    printf("%s", "Enter the count, then the values: ");
    scanf("%d", &count);

    for (int i = 1; i <= count; ++i) {
        int value = 0;
        scanf("%d", &value);                /* one value each time */
        sum += value;
    }
    printf("The sum is %d\n", sum);
    return 0;
}

void runWeek07(void)
{
    int q = 0;

    printf("Lab #7 - question (1-9): ");
    scanf("%d%*c", &q);             /* %*c reads and drops the Enter key */

    switch (q)
    {
    case 1:  week07_q01(); break;
    case 2:  week07_q02(); break;
    case 3:  week07_q03(); break;
    case 4:  week07_q04(); break;
    case 5:  week07_q05(); break;
    case 6:  week07_q06(); break;
    case 7:  week07_q07(); break;
    case 8:  week07_q08(); break;
    case 9:  week07_q09(); break;
    default: printf("No such question.\n");
    }
}
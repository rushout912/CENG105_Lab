#define _CRT_SECURE_NO_WARNINGS     /* must be line 1: lets scanf compile */
#include <stdio.h>
#include "Labs/Labs.h"

int main(void)
{
    int week = 0;

    printf("===== CENG105 Lab =====\n");
    printf("2) Lab #2: Syntax, Preprocessor, Pointers, Binary\n");
    printf("3) Lab #3: Identifiers, Two's Complement, printf/scanf\n");
    printf("4) Lab #4: printf/scanf, Arithmetic, if, while\n");
    printf("7) Lab #7: for, switch, do...while, break, continue\n");
    printf("8) Lab #9: Assignment #1 (Week 9): Recursion\n");
    printf("9) Lab #10: Assignment #2 (Week 10): The Sieve of Eratosthenes\n");
    printf("10) Lab #11: Assignment #3 (Week 11): Dice Simulation\n");
    printf("11) Lab #12: Assignment #4 (Week 12): Compare two strings\n");
    printf("12) Lab #13: Assignment #5 (Week 13): Take two strings as arguments; the concatenated string will be written to the first string and will also be returned as the function\'s result.\n");
    printf("Week: ");
    scanf("%d%*c", &week);          /* %*c reads and drops the Enter key */

    switch (week)
    {
	case 2: runWeek02(); break;
	case 3: runWeek03(); break;
	case 4: runWeek04(); break;
	case 7: runWeek07(); break;
	case 8: runWeek09(); break;
	case 9: runWeek10(); break;
	case 10: runWeek11(); break;
	case 11: runWeek12(); break;
	case 12: runWeek13(); break;
    default: printf("No such week.\n");
    }
    return 0;
}

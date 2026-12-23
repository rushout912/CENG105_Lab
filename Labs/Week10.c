// Assignment II: The Sieve of Eratosthenes

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define LIMIT 1000
static void initializeCandidates(int candidates[])
{
    for (int number = 0; number < LIMIT; number++) {
        candidates[number] = 1;
    }
}

static void markComposites(int candidates[])
{
    candidates[0] = 0;
    candidates[1] = 0;

    for (int prime = 2; prime * prime < LIMIT; prime++) {
        if (candidates[prime]) {
            for (int multiple = prime * prime; multiple < LIMIT; multiple += prime) {
                candidates[multiple] = 0;
            }
        }
    }
}

void runWeek10(void)
{
    int isPrime[LIMIT];

    initializeCandidates(isPrime);
    markComposites(isPrime);
    int count = 0;

    printf("Prime numbers between 1 and 999:\n");
    for (int number = 2; number < LIMIT; number++) {
        if (isPrime[number]) {
            printf("%d ", number);
            count++;
        }
    }
    printf("\nTotal prime numbers between 1 and 999: %d\n", count);
}

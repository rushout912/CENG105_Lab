#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROLLS 36000

void runWeek10(void) {
    // 1D array to tally sums 2 through 12 (indices 0 and 1 remain unused)
    int tally[13] = { 0 };

    // Number of ways out of 36 to roll each sum (indices 2 through 12)
    const int ways[13] = { 0, 0, 1, 2, 3, 4, 5, 6, 5, 4, 3, 2, 1 };

    srand(time(NULL)); // seed for rand function

    // Roll two dice 36,000 times
    for (int i = 0; i < ROLLS; i++) {
        int die1 = 1 + rand() % 6; // random value between 1 and 6
        int die2 = 1 + rand() % 6; // random value between 1 and 6
        int sum = die1 + die2;
        tally[sum]++;
    }

    // Print results in tabular format
    printf("%-6s %10s %12s %12s %13s\n",
        "Sum", "Count", "Expected", "Actual %", "Expected %");
    printf("---------------------------------------------------------\n");

    for (int sum = 2; sum <= 12; sum++) {
        int expected_count = (ROLLS / 36) * ways[sum];
        double actual_pct = (double)tally[sum] / ROLLS * 100.0;
        double expected_pct = (double)ways[sum] / 36.0 * 100.0;

        printf("%-6d %10d %12d %11.2f%% %12.2f%%\n",
            sum, tally[sum], expected_count, actual_pct, expected_pct);
    }
}
#define _CRT_SECURE_NO_WARNINGS     /* must be line 1: lets scanf compile */

/* https://app.diagrams.net/ <-- YOU MAY USE THIS WEBSITE TO CREATE A FLOWCHART FOR YOUR PROGRAM */

#include <stdio.h>

#define SIZE 5
#define MAX_LEN 50

int compareStrings(const char s1[], const char s2[]) {
	int i = 0;
	while (s1[i] != '\0' && s1[i] == s2[i]) {
		i++;
	}
	if (s1[i] > s2[i]) {
		return 1;
	}
	else if (s1[i] < s2[i]) {
		return -1;
	}
	else {
		return 0;
	}
}

void swapStrings(char arr[][MAX_LEN], int i, int j) {
	char temp;
	for (int k = 0; k < MAX_LEN; k++) {
		temp = arr[i][k];
		arr[i][k] = arr[j][k];
		arr[j][k] = temp;
	}
}

void sortStrings(char arr[][MAX_LEN], int n) {
	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < n - i - 1; j++) {
			if (compareStrings(arr[j], arr[j + 1]) > 0) {
				swapStrings(arr, j, j + 1);
			}
		}
	}
}

void runWeek11(void) {
	char words[SIZE][MAX_LEN];
	printf("Enter %d words:\n", SIZE);
	for (int i = 0; i < SIZE; i++) {
		printf("Word %d: ", i + 1);
		scanf("%49s", words[i]);
	}
	printf("\nOriginal words:\n");
	for (int i = 0; i < SIZE; i++) {
		printf("Word %d: %s\n", i + 1, words[i]);
	}
	sortStrings(words, SIZE);
	printf("Sorted words:\n");
	for (int i = 0; i < SIZE; i++) {
		printf("Word %d: %s\n", i + 1, words[i]);
	}
}

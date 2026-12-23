// Assignment V: String Concatenation
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define INPUT_SIZE 100
#define DEST_SIZE (INPUT_SIZE * 2)

static char* custom_str_cat(char* first_str, const char* second_str)
{
    char* dest = first_str;

    while (*dest != '\0') {
        dest++;
    }

    while (*second_str != '\0') {
        *dest = *second_str;
        dest++;
        second_str++;
    }

    *dest = '\0';

    return first_str;
}

static void stripNewline(char* str)
{
    while (*str != '\0') {
        if (*str == '\n') {
            *str = '\0';
            return;
        }
        str++;
    }
}

void runWeek13(void)
{
    char first_str[DEST_SIZE];
    char second_str[INPUT_SIZE];

    printf("Enter the first string: ");
    if (fgets(first_str, INPUT_SIZE, stdin) == NULL) {
        printf("Invalid input.\n");
        return;
    }
    stripNewline(first_str);

    printf("Enter the second string: ");
    if (fgets(second_str, INPUT_SIZE, stdin) == NULL) {
        printf("Invalid input.\n");
        return;
    }
    stripNewline(second_str);

    char* result = custom_str_cat(first_str, second_str);

    printf("Modified first_str: %s\n", first_str);
    printf("Returned result:    %s\n", result);
}

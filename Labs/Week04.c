#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "Labs.h"

int week04_q01(void) { return 0; }      
int week04_q02(void) { return 0; }      

int week04_q03(void)
{
    int number = 0;                         

    printf("%s", "Enter an integer: ");     
    scanf("%d", &number);                   
    printf("You entered %d\n", number);

    puts("This is a C program.");          
    puts("This is a C\nprogram.");          
    puts("This\nis\na\nC\nprogram.");        
    puts("This\tis\ta\tC\tprogram."); 
    return 0;
}

int week04_q04(void)
{
    int x = 2;
    int y = 3;

    printf("%d", x);                    
    printf("%d", x + x);                
    printf("%s", "x=");                
    printf("x=%d", x);                  
    printf("%d = %d", x + y, y + x);    
    printf("%s", "\n");                 
    return 0;
}

int week04_q05(void)
{
    int number = 42, number1 = 0, number2 = 0;
    int value = 0, anInteger = 0;
    int x = 7, y = 3;

    printf("The value is %d\n", number);                         
    scanf("%d%d", &number1, &number2);                           
    scanf("%d", &value);                                         
    printf("The product of %d and %d is %d\n", x, y, x * y);     
    scanf("%d", &anInteger);                                     
    printf("Remainder of %d divided by %d is %d\n", x, y, x % y); 
    printf("The sum is %d\n", x + y);                            
    printf("The value you entered is: %d\n", value);             
    return 0;
}

int week04_q06(void)
{
    int a = 2;
    int x = 3;
    int y = 0;
    y = a * x * x * x + 7;
    printf("a) %d\n", y);
    y = a * x * x * (x + 7);
    printf("b) %d\n", y);
    y = (a * x) * x * (x + 7);
    printf("c) %d\n", y);
    y = (a * x) * x * x + 7;
    printf("d) %d\n", y);
    y = a * (x * x * x) + 7;
    printf("e) %d\n", y);
    y = a * x * (x * x + 7);
    printf("f) %d\n", y);


    x = 7 + 3 * 6 / 2 - 1;
    printf("x = %d\n", x);
    x = 2 % 2 + 2 * 2 - 2 / 2;
    printf("x = %d\n", x);
    x = (3 * 9 * (3 + (9 * 3 / (3))));
    printf("x = %d\n", x);
    return 0;
}

int week04_q07(void)
{
    int first = 0;
    int second = 0;

    printf("%s", "Enter two integers: ");
    scanf("%d%d", &first, &second);

    printf("Sum is %d\n", first + second);
    printf("Product is %d\n", first * second);
    printf("Difference is %d\n", first - second);
    printf("Quotient is %d\n", first / second);
    printf("Remainder is %d\n", first % second);
    return 0;
}

int week04_q08(void)
{
    int x = 5;
    int product = 3;
    int quotient = 17;
    int divisor = 5;

    x = x + 1;                          
    x += 1;
    ++x;
    x++;
    printf("x = %d\n", x);

    product *= 2;                       
    product = product * 2;
    printf("product = %d\n", product);

    quotient %= divisor;                
    printf("quotient = %d\n", quotient);

    printf("%.2f\n", 123.4567);       
    printf("%.3f\n", 3.14159);

    printf("|%10.2f|%-10.3f|\n", 123.4567, 3.14159);     
    return 0;
}

int week04_q09(void) { return 0; }      

int week04_q10(void)
{
    int c = 0;
    int age = 0;

    printf("%s", "Enter c and age: ");
    scanf("%d%d", &c, &age);

    if (c < 7) {                        
        puts("C is less than 7");
    }
    if (c >= 7) {                       
        puts("C is greater than or equal to 7");
    }
    if (age >= 65) {                    
        puts("Age is greater than or equal to 65");
    }
    else {
        puts("Age is less than 65");
    }
    return 0;
}

int week04_q11(void)
{
    
    int x = 1;
    int total = 0;

    while (x <= 10) {
        int y = x * x;
        printf("%d\n", y);
        total += y;
        ++x;
    }
    printf("Total is %d\n", total);

    
    x = 1;
    int sum = 0;

    while (x <= 10) {
        sum += x;
        ++x;
    }
    printf("The sum is: %d\n", sum);
    return 0;
}

int week04_q12(void)
{
    int z = 100;
    int sum = 0;

    while (z >= 1) {
        sum += z;
        --z;                    
    }
    printf("The sum of 100 down to 1 is %d\n", sum);

    
    int x = 0;
    int y = 0;

    printf("%s", "Enter first integer: ");
    scanf("%d", &x);
    printf("%s", "Enter second integer: ");
    scanf("%d", &y);

    int i = 1;
    int power = 1;

    while (i <= y) {
        power *= x;
        ++i;
    }
    printf("%d to the power %d is %d\n", x, y, power);
    return 0;
}

void runWeek04(void)
{
    int q = 0;

    printf("Lab #4 - question (1-12): ");
    scanf("%d%*c", &q);             

    switch (q)
    {
    case 1:  week04_q01(); break;
    case 2:  week04_q02(); break;
    case 3:  week04_q03(); break;
    case 4:  week04_q04(); break;
    case 5:  week04_q05(); break;
    case 6:  week04_q06(); break;
    case 7:  week04_q07(); break;
    case 8:  week04_q08(); break;
    case 9:  week04_q09(); break;
    case 10: week04_q10(); break;
    case 11: week04_q11(); break;
    case 12: week04_q12(); break;
    default: printf("No such question.\n");
    }
}
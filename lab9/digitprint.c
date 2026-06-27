
#include <stdio.h>

void main()
{
    int n, digit, a = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    int temp = n;
    while (temp > 0)
    {
        a = a * 10 + temp % 10;
        temp = temp / 10;
    }
    while (a > 0)
    {
        digit = a % 10;
        switch (digit)
        {
        case 0:
            printf("Zero ");
            break;
        case 1:
            printf("One ");
            break;
        case 2:
            printf("Two ");
            break;
        case 3:
            printf("Three ");
            break;
        case 4:
            printf("Four ");
            break;
        case 5:
            printf("Five ");
            break;
        case 6:
            printf("Six ");
            break;
        case 7:
            printf("Seven ");
            break;
        case 8:
            printf("Eight ");
            break;
        case 9:
            printf("Nine ");
            break;
        }
        a=a/ 10;
    }
}
#include "stdio.h"

void main()
{
    int a, b, div = 0, rem = 0;
    printf("Enter number a : ");
    scanf("%d", &a);
    printf("Enter number b :");
    scanf("%d", &b);
    if (a > b)
    {
        while (b <= a)
        {
            div++;
            a = a + b;
        }
        rem = a;
    }
    else
    {
        while (a <= b)
        {
            div++;
            b = b + a;
        }
        rem = b;
    }
    printf("Division is :%d\n", div);
    printf("Reminder is :%d", rem);
}

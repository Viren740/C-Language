#include <stdio.h>
void main()
{
    int a, b;
    char c;
    printf("enter the first number: ");
    scanf("%d", &a);
    printf("enter the second value: ");
    scanf("%d", &b);
    printf("enter the c: ");
    scanf(" %c", &c);
    if (c == '+')
    {
        printf("%d %d %d", a, b, a + b);
    }
    else if (c == '*')
    {
        printf("%d %d %d", a, b, a * b);
    }
    else if (c == '-')
    {
        printf("%d %d %d", a, b, a - b);
    }
    else if (c == '/')
    {
        if (a, b != 0)
        {
            printf("%d %d %d", a, b, a / b);
        }
        else
        {
            printf("error");
        }
    }
    else
    {
        printf("invalid input");
    }
}

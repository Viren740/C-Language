#include <stdio.h>

int main()
{
    int a, b, c, larg, result;

    printf("Enter first number: ");
    scanf("%d", a);

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("Enter third number: ");
    scanf("%d", &c);

    if (a > b)
    {
        larg = a;
    }
    else
    {
        larg = b;
    }

    result = larg * c;

    printf("Result: %d\n", result);

    return 0;
}
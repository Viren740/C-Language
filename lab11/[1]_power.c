#include <stdio.h>
void main()
{
    int i, x, y, a;
    printf("enter the base is x and power is y: ");
    scanf("%d %d", &x, &y);
    a=1;
    for (i = 1; i <= y; i++)
    {
        a = a * x;
    }
    printf("%d", a);
}
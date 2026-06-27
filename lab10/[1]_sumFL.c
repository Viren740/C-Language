#include <stdio.h>
void main()
{
    int n, f, l, temp,sum=0;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    temp = n;
    l = n % 10;
    while (n >= 10)
    {
        n = n / 10;
    }
    f = n;
    sum = f + l;
    printf("sum of first and last integer is :%d", sum);
}
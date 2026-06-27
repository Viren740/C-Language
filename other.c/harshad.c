#include<stdio.h>
void main()
{
    int n, sum = 0, temp, r;
    printf("enter number: ");
    scanf("%d", &n);
    temp = n;
    while (n > 0)
    {
        r = n % 10;
        sum = sum + r;
        n = n / 10;
    }
    if (temp % sum == 0)
    {
        printf("harshad number");
    }
    else
    {
        printf("not a harshad number");
    }
}

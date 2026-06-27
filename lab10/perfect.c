// perfect number : 6 = 1+2+3 ( sum of factor = number )

#include <stdio.h>
void main()
{
    int n, sum = 0, i = 1;
    printf("enter number: ");
    scanf("%d", &n);
    while (i <= n - 1)
    {
        if (n % i == 0)
        {
            sum = sum + i;
        }
        i++;
    }
    if (sum == n)
    {
        printf("perfect number");
    }
    else
    {
        printf("not a perfect number");
    }
}

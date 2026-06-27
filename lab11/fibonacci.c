#include <stdio.h>
void main()
{
    int i, a = 0, b = 1, n, sum = 0;
    printf("enter the numebr of term: ");
    scanf("%d", &n);
    printf("%d %d\t", a, b);
    for (i = 1; i <= n; i++)
    {
        sum = a + b;
        a=b;
        b=sum;
        printf("%d\t", sum);
    }
}

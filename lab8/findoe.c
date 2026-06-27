#include <stdio.h>
void main()
{
    int i = 0, n, c1,c2;
    while (i <= 10)
    {
        printf("enter number: ");
        scanf("%d", &n);
        if (n % 2 == 0)
        {
            c1=n;
            c1=c1+1;
            printf("even count is %d",c1);
        }
        else
        {
            c2=n;
            c2=c2+1;
            printf("odd count is %d",c2);
        }
        i++;
    }
}
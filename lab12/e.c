

#include <stdio.h>

void main()
{
    int n, i, j;
    double e = 1.0;
    double f = 1.0;

    printf("Enter number of terms to e: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {

        for (j = 1; j <= i; j++)
        {
            f=f*j;
        }
       e=e+(1/f);
    }

    printf("%.10f",e);
}

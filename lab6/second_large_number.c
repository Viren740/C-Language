#include <stdio.h>

void main()
{
    int n1, n2, n3;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    int SL;

    if (n1 > n2 && n1 > n3)
    {
        if (n2 > n3)
        {
            SL = n2;
        }
        else
        {
            SL = n3;
        }
    }
    else if (n2 > n1 && n2 > n3)
    {
        if (n1 > n3)
        {
            SL = n1;
        }
        else
        {
            SL = n3;
        }
    }
    else
    {
        if (n1 > n2)
        {
            SL = n1;
        }
        else
        {
            SL = n2;
        }
    }

    printf("The second largest number is: %d\n", SL);
}

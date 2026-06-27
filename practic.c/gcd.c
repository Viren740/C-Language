
#include <stdio.h>
void main()
{
    int i, n1, n2, temp = 0;
    printf("enter the number: ");
    scanf("%d", &n1);
    printf("enter the second value: ");
    scanf("%d", &n2);
    for (i = 1; i <=n1 && i <=n2; i++)
    {
        if (n1 % i == 0 && n2 % i == 0)
        {
            temp=i;
        }
    }
    printf("GCD of %d and %d is %d",n1,n2,temp);
} 


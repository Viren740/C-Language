#include <stdio.h>

void main()
{
    int i,n, temp, a[10] = {0};
    printf("Enter the number : ");
    scanf("%d", &n);
    while (n > 0)
    {
        temp = n % 10;
        a[temp]++;
        n =n/10;
    }
    printf("friquancy indicator:\n");
    for (i = 0; i < 10; i++)
    {
        printf("digit %d --->> %d times \n", i, a[i]);
    }
}
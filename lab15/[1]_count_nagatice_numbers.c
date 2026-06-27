#include <stdio.h>
void main()
{
    int i, a[5], count = 0;
    for (i = 0; i < 5; i++)
    {
        printf("Enter the elements: ");
        scanf("%d", &a[i]);
        if (a[i] < 0)
        {
            count++;
        }
    }
    printf("Nagative elements is : %d", count);
}
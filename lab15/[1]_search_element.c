#include <stdio.h>
void main()
{
    int i, num, a[5], found = 0, temp = 0;
    for (i = 0; i < 5; i++)
    {
        printf("Enter the numbers: ");
        scanf("%d", &a[i]);
    }
    printf("Enter the element to search: ");
    scanf("%d", &temp);
    for (i = 0; i < 5; i++)
    {

        {
            if (a[i] == temp)
            {
                found = 1;
                break;
            }
        }
    }
    if (found==1)
    {
        printf("Element found");
    }
    else
    {
        printf("Element not found");
    }
}
/*
Read five person height and weight and count the number of person having height greater than 170 and weight less than 50.
*/

#include <stdio.h>
void main()
{
    int i, m = 0;
    int h[5], w[5];
    for (i = 0; i < 5; i++)
    {
        printf("enter the height of 5 members: ");
        scanf("%d", &h[i]);
        printf("enter the weight of 5 members: ");
        scanf("%d", &w[i]);
        if (h[i] < 170 && w[i] < 50)
            m++;
    }
    printf(" 170 > height and 50 > weight persons is : %d", m);
}

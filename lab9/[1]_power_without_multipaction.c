#include <stdio.h>
void main()
{
    int x, y, i, j, sum, temp;
    printf("enter the value of x and y: ");//2,5
    scanf("%d %d", &x, &y);
    temp = x;//2
    for (i = 1; i <= y - 1; i++)//4times
    {
        sum = 0;
        for (j = 1; j <= temp; j++)
        {
            sum = sum + x;//2,4,8,16
        }
        x = sum;
    }
    printf("the value of x^y is: %d", sum);
}
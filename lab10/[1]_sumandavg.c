#include <stdio.h>
void main()
{
    int n, i = 0, sum = 0, avg;
    while (n != -5)
    {
        printf("Enter the value of n and enter -5 to stop: ");
        scanf("%d", &n);
       if (n == -5)
       {
        break;
       }
        sum = sum + n;
        i++;
    }
    avg = sum / i;
    printf("Sum = %d \n", sum);
    printf("Avg = %d \n", avg);
}
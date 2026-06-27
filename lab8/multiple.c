#include <stdio.h>

void main()
{
    int i = 0, sum = 0, square=0, avg = 0;
    printf("Squares ending with digit 3: ");
    while (i < 10)
    {
        square = i * i;
        if (square % 10 == 3)
        {
            printf("square is :");
            printf("%d", square);
            sum = sum + square;
            i++;
        }

        avg = sum / 10.0;
        printf("%d", sum);
        printf("%.2f", avg);
    }
}
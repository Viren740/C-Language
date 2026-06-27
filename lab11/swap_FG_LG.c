#include <stdio.h>

void main()
{
    int num, n, FD, LD, temp, digits = 0, pow = 1, result;
    printf("Enter a number: ");
    scanf("%d", &num);
    n = num;
    LD = n % 10;
    for (temp = n; temp >= 10; temp /= 10)
    {
        pow = pow * 10;
        digits++;
    }
    FD = temp;
    if (pow == 1)
    {
        printf("Swapped number: %d\n", num);
        return 0;
    }
    int middle = (num % pow) / 10;
    result = LD * pow + middle * 10 + FD;
    printf("Swapped number: %d\n", result);
}

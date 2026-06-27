#include <stdio.h>
void main()
{
    int n, counter = 0;
    printf("enter the number: ");
    scanf("%d", &n);
    while (n != 0)
    {
        counter = n % 10;
        n = n / 10;
        printf("%d \t", counter);
    }
}
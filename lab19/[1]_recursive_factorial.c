// Function to calculate factorial using recursion

#include <stdio.h>
int fact(int n);
int main()
{
    int n;
    printf("Enter a nuber: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Factorial is not defined \n");
    }
    else
    {
        printf("Factorial is :  %d\n", fact(n));
    }
    return 0;
}
int fact(int n)
{
    if (n == 0 || n == 1)
        return 1;
    else
        return n * fact(n - 1);
}
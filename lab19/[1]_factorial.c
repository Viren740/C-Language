// Find factorial of a number using  function

#include <stdio.h>
int fact(int n);
int main()
{
    int num,x;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (num < 0)
    {
        printf("Factorial is not defined\n");
    }
    else
    {
        printf("Factorial is : %d\n", fact(num));
    }

    return 0;
}
int fact(int n)
{
    int res = 1;
    for (int i = 1; i <= n; i++)
    {
        res = res * i;
    }
    return res;
}
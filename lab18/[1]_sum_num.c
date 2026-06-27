#include <stdio.h>
int sum(int x, int y);
void main()
{
    int a, b, res;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    res = sum(a, b);
    printf("Sum is : %d", res);
}
int sum(int x, int y)
{
    return x + y;
}

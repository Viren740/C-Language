r#include <stdio.h>
int num(int x, int y);
int main()
{
    int a, b;
    int z = num(a, b);
    printf("Enter the two numbers: ");
    scanf("%d %d", &a, &b);
    if (z == 1)
        printf("Max is: %d", a);
    else
        printf("Max is: %d", b);
}
int num(int x, int y)
{
    if (x > y)
        return 1;
    else
        return 0;
}
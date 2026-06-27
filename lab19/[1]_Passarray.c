// Pass an array in function to print array elements
#include <stdio.h>
void arr(int a[], int n);
void main()
{
    int a[5], i;
    for (i = 0; i < 5; i++)
    {
        printf("Enter a number: ");
        scanf("%d", &a[i]);
    }
    arr(a, 5);
}
void arr(int a[], int n)

{
    int i;
    for (i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }
}
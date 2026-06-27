#include <stdio.h>
#include <string.h>
void main()
{
    int i = 0, temp = 0, n;
    char a[100];
    printf("Enter a string :");
    gets(a);
    n = strlen(a);
    for (i = 0; i < n / 2; i++)
    {
        temp = a[i];
        a[i] = a[n - i - 1];
        a[n - i - 1] = temp;
    }
    printf("Reversed string is : %s", a);
}
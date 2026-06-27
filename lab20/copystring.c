// Copy a one string’s value in another string using a string pointer.
#include <stdio.h>
int main()
{
    int i;
    char str1[100], str2[100], *p, *q;
    printf("enter a string element:  ");
    scanf(" %s", str1);
    p = str1;
    q = str2;
    while (*p != '\0')
    {
        *q = *p;
        p++;
        q++;
    }
    *q = '\0';
    printf("%s", str2);
    return 0;
}
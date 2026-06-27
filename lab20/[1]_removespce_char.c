// Using a String pointer remove a space and special character from string
#include <stdio.h>
void main()
{
    int i;
    char str[100], *p, *q;
    printf("enter a string element: ");
    gets(str);
    p = str;
    q = str;
    while (*p != '\0')
    {
        if ((*p >= 'A' && *p <= 'Z') || (*p >= 'a' && *p <= 'z') || (*p >= '0' && *p <= '9'))
        {
            *q = *p;
            q++;
        }
        p++;
    }
    *q = '\0';
    printf("%s", str);
}
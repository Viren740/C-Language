#include <stdio.h>

void copyString(char *a, char *ptr)
{
    while (*a)
    {
        *ptr = *a;
        a++;
        ptr++;
    }
    *ptr = '\0';
}
int main()
{
    char str1[] = "Hello, Viren!";
    char str2[50];

    copyString(str1, str2);

    printf("Original string : %s\n", str1);
    printf("Copied string   : %s\n", str2);

    return 0;
}
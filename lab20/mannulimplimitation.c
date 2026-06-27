#include <stdio.h>
// Manual strncmp
int my_strncmp(char *s1, char *s2, int n)
{
    int i = 0;
    while (i < n && s1[i] != '\0' && s2[i] != '\0')
    {
        if (s1[i] != s2[i])
        {
            return s1[i] - s2[i];
        }
        i++;
    }
    if (i == n)
    {
        return 0;
    }
    return s1[i] - s2[i];
}

// Manual strncpy
void my_strncpy(char *d, char *src, int n)
{
    int i = 0;
    while (i < n && src[i] != '\0')
    {
        d[i] = src[i];
        i++;
    }

    while (i < n)
    {
        d[i] = '\0';
        i++;
    }
}

// Manual strncat
void my_strncat(char *d, char *src, int n)
{
    int i = 0;

    while (d[i] != '\0')
    {
        i++;
    }

    int j = 0;
    while (j < n && src[j] != '\0')
    {
        d[i] = src[j];
        i++;
        j++;
    }

    d[i] = '\0';
}

void main()
{
    char str1[100], str2[100], copy[100];
    int n;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    printf("Enter value of n: ");
    scanf("%d", &n);

    // Test strncmp
    int cmp = my_strncmp(str1, str2, n);
    if (cmp == 0)
        printf("First %d characters are equal.\n", n);
    else
        printf("First %d characters are not equal.\n", n);

    // Test strncpy
    my_strncpy(copy, str1, n);
    copy[n] = '\0';
    printf("First %d characters copied: %s\n", n, copy);

    // Test strncat
    my_strncat(str1, str2, n);
    printf("After appending first %d characters of str2 to str1: %s\n", n, str1);
}

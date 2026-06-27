// Use sing handling functions slen(), scmp(), scpy(), scat(), srev(), slwr() and supr()

#include <stdio.h>
#include <string.h>
#include <ctype.h>
void srev(char *s)
{
    int i, j;
    char temp;
    for (i = 0, j = slen(s) - 1; i < j; i++, j--)
    {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }
}
void slwr(char *s)
{
    for (int i = 0; s[i]; i++)
    {
        s[i] = tolower(s[i]);
    }
}
void supr(char *s)
{
    for (int i = 0; s[i]; i++)
    {
        s[i] = toupper(s[i]);
    }
}

int main()
{
    char s1[50] = "Hello";
    char s2[50] = "World";
    char s3[100];

    printf("Length of s1: %lu\n", slen(s1));
    if (scmp(s1, s2) == 0)
    {
        printf("s1 and s2 are equal\n");
    }
    else
    {
        printf("s1 and s2 are different\n");
    }
    scpy(s3, s1);
    printf("After scpy, s3: %s\n", s3);
    scat(s3, s2);
    printf("After scat, s3: %s\n", s3);
    srev(s3);
    printf("After srev, s3: %s\n", s3);
    slwr(s3);
    printf("After slwr, s3: %s\n", s3);
    supr(s3);
    printf("After supr, s3: %s\n", s3);

    return 0;
}
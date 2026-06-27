#include<stdio.h>
#include<string.h>
void main()
{
    char s1[20], s2[20];
    int i,j,count1=0,count2=0;
    printf("Enter first string :");
    gets(s1);
    printf("Enter second string :");
    gets(s2);
    for(i=0;s1[i]!='\0';i++)
    {
        count1++;
    }
    for(j=0;s2[j]!='\0';j++)
    {
        count2++;
    }
    if(count1==count2)
    {
        printf("Both strings are equal in length");
    }
    else
    {
        printf("Both strings are not equal in length");
    }
}
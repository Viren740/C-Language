#include<Stdio.h>
void main()
{
    int b;
    printf("enter the alphabate: ");
    scanf("%d",&b);
    if( b=='a' || b=='E' || b=='i' || b=='o' || b=='u')
    {
        printf("alphabate is vowel");
    }
    else
    {
        printf("alphabate is consonant");
    }
}
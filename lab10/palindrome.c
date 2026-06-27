
// pLindrome number : 12321
#include<stdio.h>
void main()
{
    int n,rem=0,rev=0,counter=0;
    printf("enter number: ");// 12321
    scanf("%d",&n);
    counter=n;// 12321
    while(n!=0)
    {
        rem=n%10;// 2
        rev=(rev*10)+rem;// 12
        n=n/10;//1232
    }
    if(counter==rev)
    {
        printf("palindrome number");
    }
    else
    {
        printf("not a palindrome number");
    }
}
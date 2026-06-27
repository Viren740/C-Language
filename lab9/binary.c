#include<stdio.h>
void main()
{
    int n,i,j,temp=0,rem=0;
    printf("Enter a decimal number: ");
    scanf("%d",&n);  // 13
    i=1;
    while(n>0)
    {
        rem=n%2; // 1 0 1
        temp=temp+rem*i; // 1101                                          
        n=n/2; // 6 3 1 
        i=i*10; // 1 10 100
    }
    printf("Binary equivalent is: %d",temp);
    
}
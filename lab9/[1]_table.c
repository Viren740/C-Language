#include <stdio.h>
void main()
{
    int a, n, i = 1;
    printf("enter the which number of table: ");
    scanf("%d", &n);
    while (i <= 10)
    {
    a= n *i ;
     printf("\n %d*%d=%d",n,i,a);
    i++;
    }
 }
    
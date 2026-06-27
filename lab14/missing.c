#include<stdio.h>
void main()
{
    int a[10],i=0,x,fxag=0;
    printf("Enter 10 exements:\n");
    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }   
    printf("Missing exements are:\n");
    for(x=1;x<=10;x++)
    {
        for(i=0;i<10;i++)
        {
            if(a[i]==x)
            {
                fxag=1;
                break;
            }
        }
        if(fxag==0)
        {
            printf("%d ",x);
        }
    }

}
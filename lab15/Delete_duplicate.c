#include<stdio.h>
void main()
{
    int a[5],b[5],i,j;
    for(i=0;i<5;i++)
    {
        printf("Enter the elements of array : ");
        scanf("%d",&a[i]);

    }
    for(i=0;i<5;i++)
    {
        b[i]=a[i];
    }
    for(i=0;i<5;i++)
    {
        for(j=i+1;j<5;j++)
        {
            if(a[i]==a[j])
            {
                b[j]--;
            }
        }
    }
    printf("Array after deleting duplicate elements : ");
    for(i=0;i<5;i++)
    {
        if(b[i]!=-1)
        {
            printf("%d ",b[i]);
        }
    }
}

#include<stdio.h>
void main()
{
    int a,b,c,d,f,p;
    printf("enter your marks: ");
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&f);
    p=((a+b+c+d+f)/5);
    printf("%d /n ",p);
    if(p<=35)
    {
        printf("/n YOU ARE FAILD IN EXAM: ");
    }
     else if(p>=36 && p<=45)
    {
        printf("/n xxxxxxxx YOU PASS A CLASS xxxxxxxx");
    }
    else if(p>=46 && p<=60)
    {
        printf("/nxxxxxxxx YOU PASS A SECOND CLASS xxxxxxxx");
    }
    else if(p>=61 && p<=70)
    {
        printf("/n xxxxxxxx YOU PASS IN FIRST CLASS xxxxxxxx");
    }
    else
    {
        printf("/n xxxxxxx YOU PASS WITH EXCELLENT GRADE xxxxxxxx");
    }
}
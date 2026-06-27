// Add two times hh and mm using structure.
#include <stdio.h>
struct Time
{
    int h;
    int m;
};
void main()
{
    struct Time t1, t2, sum;

    printf("Enter first time (hours and minutes): ");
    scanf("%d %d", &t1.h, &t1.m);
    printf("Enter second time (hours and minutes): ");
    scanf("%d %d", &t2.h, &t2.m);
    sum.h = t1.h + t2.h;
    sum.m = t1.m + t2.m;
    if (sum.m >= 60)
    {
        sum.h = sum.h + sum.m / 60;
        sum.m = sum.m % 60;
    }
    printf("Sum of times: %d hours and %d minutes\n", sum.h, sum.m);
}

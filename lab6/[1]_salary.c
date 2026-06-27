#include <stdio.h>
void main()
{
    float salary, base, hra, da;
    printf("enter the salary: ");
    scanf("%f", &salary);
    if (salary >= 10000 && 20000 >= salary)
    {
        (hra = salary * 0.5);
        da = salary * 0.8;
        printf("%f", (salary + da + hra));
    }
    else if (salary > 20000 && 30000 >= salary)
    {
        (hra = salary * 0.25);
        (da = salary * 0.9);
        printf("%f", (salary + da + hra));
    }
    else if (salary > 30000)
    {
        (hra = salary * 0.3);
        (da = salary * 0.95);
        printf("%f", (salary + da + hra));
    }
    else
    {
        printf("no data found");
    }
}
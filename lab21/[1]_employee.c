// Create, declare and initialize structure employee.

#include<stdio.h>
struct employee
{
    char name[100];
    int salary;
    int age;
    char colification[100];
};
void main()
{
    int i;
    struct employee a;
    printf("ENter the age of Employee : ");
    scanf("%d", &a.age);
    printf("ENter the salary of Employee : ");
    scanf("%d", &a.salary);
    printf("ENter the name of Employee : ");
    scanf("%s", a.name);
    printf("ENter the colification of Employee : ");
    scanf("%s", a.colification);
    printf("********* Employee Details *********\n");
    printf("Name    : %s\n", a.name);
    printf("Age : %d\n", a.age);    
    printf("Salary  : %d\n", a.salary);
    printf("Colification    : %s\n", a.colification);
}
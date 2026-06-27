// Create structure student with name, percentage and age. Read data of 5 students using array of structure
#include <stdio.h>
struct student
{
    char name[100];
    float percentage;
    int age;
};
void main()
{
    struct student s[5];
    for (int i = 0; i < 5; i++)
    {
        printf("Enter details of student %d\n", i + 1);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Percentage: ");
        scanf("%f", &s[i].percentage);
        printf("Age: ");
        scanf("%d", &s[i].age);
    }
    printf("\n********* Student Details *********\n");
    for (int i = 0; i < 5; i++)
    {
        printf("Student %d:\n", i + 1);
        printf("Name: %s\n", s[i].name);
        printf("Percentage: %.2f\n", s[i].percentage);
        printf("Age: %d\n", s[i].age);
    }
}

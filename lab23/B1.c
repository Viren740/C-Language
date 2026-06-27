#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct
{
    char name[NAME_LEN];
    int age;
    int backlogs;
} Student;

void main()
{
    Student students[100];
    int count = 0;
    FILE *fp;

    fp = fopen("students.txt", "r");
    if (fp == NULL)
    {
        printf("Error opening file for reading.\n");
        return 1;
    }

    while (fscanf(fp, "%s %d %d", students[count].name, &students[count].age, &students[count].backlogs) == 3)
    {
        count++;
    }
    fclose(fp);

    if (count > 0)
    {
        students[0].backlogs = 3;
    }

    fp = fopen("students.txt", "w");
    if (fp == NULL)
    {
        printf("Error opening file for writing.\n");
        return 1;
    }

    for (int i = 0; i < count; i++)
    {
        fprintf(fp, "%s %d %d\n", students[i].name, students[i].age, students[i].backlogs);
    }
    fclose(fp);

    fp = fopen("students.txt", "r");
    if (fp == NULL)
    {
        printf("Error opening file for reading verification.\n");
        return 1;
    }

    printf("Updated student data:\n");
    char name[50];
    int age, backlogs;
    while (fscanf(fp, "%s %d %d", name, &age, &backlogs) == 3)
    {
        printf("%s %d %d\n", name, age, backlogs);
    }
    fclose(fp);
}

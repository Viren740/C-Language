#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student
{
    int roll;
    char name[50];
    int backlogs;
};

void modifyStudentBacklogs(const char *filename, int targetRoll)
{
    FILE *fp = fopen(filename, "r");
    if (fp == NULL)
    {
        printf("Error opening file for reading.\n");
        return;
    }

    struct Student s;
    struct Student students[100];
    int count = 0;

    while (fscanf(fp, "%d %s %d", &s.roll, s.name, &s.backlogs) == 3)
    {
        if (s.roll == targetRoll)
        {
            s.backlogs = 3;
        }
        students[count++] = s;
    }

    fclose(fp);

    fp = fopen(filename, "w");
    if (fp == NULL)
    {
        printf("Error opening file for writing.\n");
        return;
    }

    for (int i = 0; i < count; i++)
    {
        fprintf(fp, "%d %s %d\n", students[i].roll, students[i].name, students[i].backlogs);
    }

    fclose(fp);
}

void printStudentFile(const char *filename)
{
    FILE *fp = fopen(filename, "r");
    if (fp == NULL)
    {
        printf("Error opening file for reading.\n");
        return;
    }

    struct Student s;

    printf("\nContents of %s:\n", filename);
    while (fscanf(fp, "%d %s %d", &s.roll, s.name, &s.backlogs) == 3)
    {
        printf("Roll: %d, Name: %s, Backlogs: %d\n", s.roll, s.name, s.backlogs);
    }

    fclose(fp);
}

void main()
{
    const char *filename = "student.txt";
    int rollToModify;

    printf("Enter the roll number of the student whose backlogs you want to set to 3: ");
    scanf("%d", &rollToModify);

    modifyStudentBacklogs(filename, rollToModify);
    printStudentFile(filename);
}

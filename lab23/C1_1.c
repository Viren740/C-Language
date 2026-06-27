#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int roll;
    char name[50];
    int backlogs;
};

void writeStudentDataToFile(const char *filename, int n)
{
    FILE *fp = fopen(filename, "w");
    if (fp == NULL)
    {
        printf("Error opening file for writing.\n");
        return;
    }

    struct Student s;
    for (int i = 0; i < n; i++)
    {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s.roll);
        printf("Name: ");
        scanf("%s", s.name); // For simplicity, name is a single word
        printf("Number of Backlogs: ");
        scanf("%d", &s.backlogs);

        // Write to file
        fprintf(fp, "%d %s %d\n", s.roll, s.name, s.backlogs);
    }

    fclose(fp);
}

void findStudentsWithMoreThanFiveBacklogs(const char *filename)
{
    FILE *fp = fopen(filename, "r");
    if (fp == NULL)
    {
        printf("Error opening file for reading.\n");
        return;
    }

    struct Student s;
    printf("\nStudents with more than 5 backlogs:\n");
    while (fscanf(fp, "%d %s %d", &s.roll, s.name, &s.backlogs) == 3)
    {
        if (s.backlogs > 5)
        {
            printf("Roll Number: %d\n", s.roll);
        }
    }

    fclose(fp);
}

void main()
{
    const char *filename = "student.txt";
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    writeStudentDataToFile(filename, n);
    findStudentsWithMoreThanFiveBacklogs(filename);
}

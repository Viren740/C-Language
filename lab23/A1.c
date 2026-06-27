#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int rollNo;
    char name[100];
    int backlogs;
};
void main()
{
    FILE *fptr;
    struct Student s;
    int n, i;
    fptr = fopen("student.txt", "w");
    if (fptr == NULL)
    {
        printf("Error opening file for writing.\n");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("\nEnter details for student %d\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s.rollNo);
        printf("Name: ");
        scanf("%s", s.name);
        printf("Backlogs: ");
        scanf("%d", &s.backlogs);

        fprintf(fptr, "%d %s %d\n", s.rollNo, s.name, s.backlogs);
    }
    fclose(fptr);

    fptr = fopen("student.txt", "r");
    if (fptr == NULL)
    {
        printf("Error opening file for reading.\n");
        return 1;
    }
    printf("\nStudents with more than 5 backlogs:\n");
    while (fscanf(fptr, "%d %s %d", &s.rollNo, s.name, &s.backlogs) != EOF)
    {
        if (s.backlogs > 5)
        {
            printf("Roll Number: %d, Name: %s, Backlogs: %d\n", s.rollNo, s.name, s.backlogs);
        }
    }

    fclose(fptr);
}

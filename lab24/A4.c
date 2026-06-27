#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int id;
    float marks;
};

void main()
{
    struct Student *ptr = (struct Student *)malloc(sizeof(struct Student));

    if (ptr == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    ptr->id = 101;
    ptr->marks = 89.5;

    printf("Student ID: %d\n", ptr->id);
    printf("Student Marks: %.2f\n", ptr->marks);

    free(ptr);
}

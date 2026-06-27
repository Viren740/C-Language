#include <stdio.h>
void main()
{
    FILE *file;
    file = fopen("myfile.txt", "w");
    if (file == NULL)
    {
        printf("**Error**\n");
    }
    printf("File created and opened successfully\n");
    fclose(file);
}

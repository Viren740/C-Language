shut#include <stdio.h>
void main()
{
    FILE *file;
    char ch;
    int charCount = 0, spaceCount = 0, tabCount = 0, newLineCount = 0;
    file = fopen("myfile.txt", "r");
    if (file == NULL)
    {
        printf("Error opening the file.\n");
    }
    while ((ch = fgetc(file)) != EOF)
    {
        charCount++;
        if (ch == ' ')
        {
            spaceCount++;
        }
        else if (ch == '\t')
        {
            tabCount++;
        }
        else if (ch == '\n')
        {
            newLineCount++;
        }
    }
    fclose(file);

    printf("Number of characters: %d\n", charCount);
    printf("Number of spaces: %d\n", spaceCount);
    printf("Number of tabs: %d\n", tabCount);
    printf("Number of new lines: %d\n", newLineCount);
}

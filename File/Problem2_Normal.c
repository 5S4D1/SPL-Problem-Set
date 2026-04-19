// Problem 02
// Normal
#include <stdio.h>
int main()
{
    char filename[100];
    char buffer[100];
    FILE *fp;
    long file_size;
    int i;

    printf("Enter the file name: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL)
    {
        printf("Error opening the file.\n");
        return 1;
    }

    file_size = fread(buffer, 1, 100, fp);
    fclose(fp);

    printf("Content of the file:\n");
    for (i = 0; i < file_size; i++)
    {
        putchar(buffer[i]);
    }

    return 0;
}
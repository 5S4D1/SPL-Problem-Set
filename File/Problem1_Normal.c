// Problem 01
// Normal
#include <stdio.h>
int main()
{
    FILE *file = fopen("file.txt", "w");
    char name[20];
    int id;

    if (file == NULL)
    {
        printf("Error opening file.");
        return 1;
    }
    else
    {
        printf("Enter your name: ");
        scanf("%s", name);
        printf("Enter your id: ");
        scanf("%d", &id);
        fprintf(file, "%s %d", name, id);

        fclose(file);
    }

    return 0;
}
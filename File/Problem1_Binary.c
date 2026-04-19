// Problem 1
// Binary
#include <stdio.h>
int main()
{
    FILE *file = fopen("file.bin", "wb");

    if (file == NULL)
    {
        printf("Error opening file.");
        return 1;
    }

    char name[20];
    int id;
    scanf("%s", name);
    scanf("%d", &id);

    fwrite(name, sizeof(name), 1, file);
    fwrite(&id, sizeof(id), 1, file);

    fclose(file);
    return 0;
}
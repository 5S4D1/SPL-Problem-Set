// Problem 03
#include <stdio.h>
#include <stdlib.h>
int main()
{
    FILE *fp1, *fp2, *fp3;
    char ch;

    fp1 = fopen("file.txt", "r");
    if (fp1 == NULL)
    {
        printf("Cannot open file1.txt \n");
        exit(0);
    }

    fp2 = fopen("file1.txt", "r");
    if (fp2 == NULL)
    {
        printf("Cannot open file2.txt \n");
        exit(0);
    }

    fp3 = fopen("file3.txt", "w");
    if (fp3 == NULL)
    {
        printf("Cannot create file3.txt \n");
        exit(0);
    }

    while ((ch = fgetc(fp1)) != EOF)
    {
        fputc(ch, fp3);
    }
    // enter a line break
    fprintf(fp3, "\n");
    
    while ((ch = fgetc(fp2)) != EOF)
    {
        fputc(ch, fp3);
    }

    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    printf("Files merged successfully. \n");

    return 0;
}
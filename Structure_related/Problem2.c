// Problem 02
#include <stdio.h>
struct student
{
    char name[20];
    int id;
    float cgpa;
};

void main()
{
    int n, i;
    scanf("%d", &n);
    getchar();
    struct student s[n];

    for (i = 0; i < n; i++)
    {
        printf("For %d Student:\n", i + 1);
        gets(s[i].name);
        scanf("%d %f", &s[i].id, &s[i].cgpa);
        getchar();
    }
    printf("\n\n");
    
    for (i = 0; i < n; i++)
    {
        printf("Student %d: %s\n", i + 1, s[i].name);
        printf("Student ID: %d\n", s[i].id);
        printf("CGPA: %.2f\n\n", s[i].cgpa);
    }
}
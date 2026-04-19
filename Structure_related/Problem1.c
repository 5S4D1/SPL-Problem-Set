// Problem 01
#include <stdio.h>
struct student
{
    char name[20];
    int id;
    float cgpa;
};

void main()
{
    struct student s;
    
    gets(s.name);
    scanf("%d", &s.id);
    scanf("%f", &s.cgpa);

    printf("Name: %s\n", s.name);
    printf("Student ID: %d\n", s.id);
    printf("CGPA: %.2f\n", s.cgpa);
}
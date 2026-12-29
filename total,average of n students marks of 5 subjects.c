#include <stdio.h>

struct student
{
    char name[30];
    int marks[10];
    int total;
    float avg;
};

int main()
{
    struct student s[50];
    int n, sub, i, j;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter number of subjects: ");
    scanf("%d", &sub);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter student name: ");
        scanf("%s", s[i].name);

        s[i].total = 0;

        for(j = 0; j < sub; j++)
        {
            printf("Enter marks: ");
            scanf("%d", &s[i].marks[j]);

            s[i].total += s[i].marks[j];
        }

        s[i].avg = (float)s[i].total / sub;
    }

    printf("\nStudent Details\n");

    for(i = 0; i < n; i++)
    {
        printf("\nName = %s", s[i].name);
        printf("\nTotal = %d", s[i].total);
        printf("\nAverage = %.2f\n", s[i].avg);
    }

    return 0;
}
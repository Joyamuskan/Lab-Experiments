#include <stdio.h>
#include <stdlib.h>

struct student
{
    int rollno;
    char name[30];
    float marks;
};

int main()
{
    int n, i;

    struct student *s;

    printf("Enter number of students: ");
    scanf("%d", &n);

    s = (struct student *)calloc(n, sizeof(struct student));

    if (s == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Enter roll number: ");
        scanf("%d", &s[i].rollno);

        printf("Enter name: ");
        scanf("%s", s[i].name);

        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\n--- Failed Students List ---\n");

    for (i = 0; i < n; i++)
    {
        if (s[i].marks < 35)
        {
            printf("\nRoll Number: %d", s[i].rollno);
            printf("\nName: %s", s[i].name);
            printf("\nMarks: %.2f\n", s[i].marks);
        }
    }

    free(s);

    return 0;
}

#include <stdio.h>


struct student
{
    int rollno;
    char name[20];
    float marks;
};

int main()
{
    struct student s1 = {101, "joya", 85.5};
    struct student s2;

    s2 = s1;

    printf("Student Details:\n");
    printf("Roll No = %d\n", s2.rollno);
    printf("Name = %s\n", s2.name);
    printf("Marks = %.2f\n", s2.marks);

    return 0;
}

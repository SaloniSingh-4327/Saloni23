#include <stdio.h>

struct Student
{
    char name[30];
    int roll;
    float marks;
};

void swapStudents(struct Student *a, struct Student *b)
{
    struct Student temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

void display(struct Student s)
{
    printf("Name: %s, Roll: %d, Marks: %.1f\n",
           s.name, s.roll, s.marks);
}

int main()
{
    struct Student s1, s2;
    
    printf("Enter s1 details: ");
    scanf("%29s %d %f",
          s1.name, &s1.roll, &s1.marks);
          
    printf("Enter s2 details: ");
    scanf("%29s %d %f",
          s2.name, &s2.roll, &s2.marks);

    printf("Before swap:\n");
    display(s1);
    display(s2);

    swapStudents(&s1, &s2);

    printf("After swap:\n");
    display(s1);
    display(s2);

    return 0;
}

#include <stdio.h>

int main(void)
{
    char name[50];
    int age;
    float mark1, mark2, mark3;

    printf("Enter your first name: ");
    scanf("%49s", name);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &mark1, &mark2, &mark3);

    printf("\nStudent details\n");
    printf("Name: %s\nAge: %d\n", name, age);
    printf("Marks: %.2f, %.2f, %.2f\n", mark1, mark2, mark3);
    return 0;
}

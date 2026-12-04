#include <stdio.h>

struct Student {
    char name[50];
    int rollNumber;
    float marks;
};

int main(void)
{
    struct Student students[50];
    int count, i;

    printf("Number of students (1 to 50): ");
    scanf("%d", &count);
    if (count < 1 || count > 50) {
        printf("Please enter a number from 1 to 50.\n");
        return 1;
    }

    for (i = 0; i < count; i++) {
        printf("Enter name, roll number, and marks for student %d: ", i + 1);
        scanf("%49s %d %f", students[i].name,
              &students[i].rollNumber, &students[i].marks);
    }

    printf("\nStudent details\n");
    for (i = 0; i < count; i++) {
        printf("%s, roll %d, marks %.2f\n", students[i].name,
               students[i].rollNumber, students[i].marks);
    }
    return 0;
}

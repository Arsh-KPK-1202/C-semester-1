#include <stdio.h>

struct Employee {
    char name[50];
    int employeeNumber;
    float salary;
};

int main(void)
{
    struct Employee employees[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("Enter name, employee number, and salary for employee %d: ",
               i + 1);
        scanf("%49s %d %f", employees[i].name,
              &employees[i].employeeNumber, &employees[i].salary);
    }

    printf("\nEmployee details\n");
    for (i = 0; i < 5; i++) {
        printf("%s, ID %d, salary %.2f\n", employees[i].name,
               employees[i].employeeNumber, employees[i].salary);
    }
    return 0;
}

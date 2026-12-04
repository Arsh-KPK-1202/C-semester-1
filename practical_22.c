#include <stdio.h>

int main(void)
{
    int marks[50], students, i;
    int total = 0, highest, lowest;
    int first[2][2], second[2][2], sum[2][2];
    int row, column;

    printf("Number of students (1 to 50): ");
    scanf("%d", &students);
    if (students < 1 || students > 50) {
        printf("Please enter a number from 1 to 50.\n");
        return 1;
    }

    printf("Enter each student's mark: ");
    for (i = 0; i < students; i++) {
        scanf("%d", &marks[i]);
    }
    highest = lowest = marks[0];
    for (i = 0; i < students; i++) {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }
    printf("Total: %d, Average: %.2f\n", total, (float)total / students);
    printf("Highest: %d, Lowest: %d\n", highest, lowest);

    printf("Enter the values for the first 2x2 matrix:\n");
    for (row = 0; row < 2; row++)
        for (column = 0; column < 2; column++)
            scanf("%d", &first[row][column]);

    printf("Enter the values for the second 2x2 matrix:\n");
    for (row = 0; row < 2; row++)
        for (column = 0; column < 2; column++)
            scanf("%d", &second[row][column]);

    printf("Sum of matrices:\n");
    for (row = 0; row < 2; row++) {
        for (column = 0; column < 2; column++) {
            sum[row][column] = first[row][column] + second[row][column];
            printf("%d ", sum[row][column]);
        }
        printf("\n");
    }
    return 0;
}

#include <stdio.h>

int main(void)
{
    int first[10][10], second[10][10], product[10][10] = {0};
    int rows1, columns1, rows2, columns2;
    int row, column, index;

    printf("Enter rows and columns for the first matrix (max 10): ");
    scanf("%d %d", &rows1, &columns1);
    printf("Enter rows and columns for the second matrix (max 10): ");
    scanf("%d %d", &rows2, &columns2);
    if (rows1 < 1 || rows1 > 10 || columns1 < 1 || columns1 > 10 ||
        rows2 < 1 || rows2 > 10 || columns2 < 1 || columns2 > 10) {
        printf("Each dimension must be from 1 to 10.\n");
        return 1;
    }
    if (columns1 != rows2) {
        printf("The first matrix's columns must equal the second matrix's rows.\n");
        return 1;
    }

    printf("Enter the first matrix:\n");
    for (row = 0; row < rows1; row++)
        for (column = 0; column < columns1; column++)
            scanf("%d", &first[row][column]);

    printf("Enter the second matrix:\n");
    for (row = 0; row < rows2; row++)
        for (column = 0; column < columns2; column++)
            scanf("%d", &second[row][column]);

    for (row = 0; row < rows1; row++) {
        for (column = 0; column < columns2; column++) {
            for (index = 0; index < columns1; index++) {
                product[row][column] += first[row][index] * second[index][column];
            }
        }
    }

    printf("Product matrix:\n");
    for (row = 0; row < rows1; row++) {
        for (column = 0; column < columns2; column++)
            printf("%d ", product[row][column]);
        printf("\n");
    }
    return 0;
}

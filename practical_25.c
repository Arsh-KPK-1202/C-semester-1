#include <stdio.h>

int main(void)
{
    int matrix[10][10], rows, columns, row, column;

    printf("Enter rows and columns (max 10): ");
    scanf("%d %d", &rows, &columns);
    if (rows < 1 || rows > 10 || columns < 1 || columns > 10) {
        printf("Each dimension must be from 1 to 10.\n");
        return 1;
    }

    printf("Enter the matrix:\n");
    for (row = 0; row < rows; row++)
        for (column = 0; column < columns; column++)
            scanf("%d", &matrix[row][column]);

    printf("Transpose:\n");
    for (column = 0; column < columns; column++) {
        for (row = 0; row < rows; row++) {
            printf("%d ", matrix[row][column]);
        }
        printf("\n");
    }
    return 0;
}

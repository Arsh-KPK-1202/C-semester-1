#include <stdio.h>

int main(void)
{
    int row, space, star;
    int rows = 6;

    printf("Left-aligned triangle:\n");
    for (row = 1; row <= rows; row++) {
        for (star = 1; star <= row; star++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nCentered pyramid:\n");
    for (row = 1; row <= rows; row++) {
        for (space = 1; space <= rows - row; space++) {
            printf(" ");
        }
        for (star = 1; star <= 2 * row - 1; star++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

#include <stdio.h>

int main(void)
{
    int n, number = 1, sum = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &n);
    if (n < 1) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    while (number <= n) {
        sum += number;
        number++;
    }
    printf("Sum of numbers from 1 to %d is %d\n", n, sum);
    return 0;
}

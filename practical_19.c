#include <stdio.h>

int main(void)
{
    int start, end, number, divisor, isPrime;

    printf("Enter the start and end of an interval: ");
    scanf("%d %d", &start, &end);
    if (start > end) {
        printf("The start must not be greater than the end.\n");
        return 1;
    }

    printf("Prime numbers: ");
    for (number = start; number <= end; number++) {
        if (number < 2) {
            continue;
        }
        isPrime = 1;
        for (divisor = 2; divisor <= number / divisor; divisor++) {
            if (number % divisor == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime) {
            printf("%d ", number);
        }
    }
    printf("\n");
    return 0;
}

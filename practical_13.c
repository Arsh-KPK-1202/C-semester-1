#include <stdio.h>

int main(void)
{
    int number, remaining, digit, digits[10], count = 0;
    int i, lowestNonZero = 0;

    printf("Enter a non-negative integer: ");
    scanf("%d", &number);
    if (number < 0) {
        printf("Please enter a non-negative integer.\n");
        return 1;
    }

    remaining = number;
    do {
        digit = remaining % 10;
        digits[count] = digit;
        remaining /= 10;
        count++;
    } while (remaining > 0);

    printf("Number of digits: %d\n", count);
    while (lowestNonZero < count - 1 && digits[lowestNonZero] == 0) {
        lowestNonZero++;
    }
    printf("Reversed number: ");
    for (i = lowestNonZero; i < count; i++) {
        printf("%d", digits[i]);
    }
    printf("\n");
    return 0;
}

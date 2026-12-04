#include <stdio.h>

int main(void)
{
    int number, original, digitCount = 0, i, j;
    long long sum = 0, place;

    printf("Enter a non-negative integer: ");
    scanf("%d", &number);
    if (number < 0) {
        printf("Please enter a non-negative integer.\n");
        return 1;
    }

    original = number;
    if (number == 0) {
        digitCount = 1;
    } else {
        while (number > 0) {
            digitCount++;
            number /= 10;
        }
    }

    number = original;
    for (i = 0; i < digitCount; i++) {
        place = 1;
        int digit = number % 10;
        for (j = 0; j < digitCount; j++) {
            place *= digit;
        }
        sum += place;
        number /= 10;
    }

    if (sum == original)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is not an Armstrong number.\n", original);
    return 0;
}

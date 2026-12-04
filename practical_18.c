#include <stdio.h>

int main(void)
{
    int first = 0, second = 1, next, i;
    int limit, sum = 0, number;

    printf("First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }

    printf("\nEnter a positive limit to sum even numbers up to it: ");
    scanf("%d", &limit);
    for (number = 1; number <= limit; number++) {
        if (number % 2 != 0) {
            continue;
        }
        sum += number;
    }
    printf("Sum of even numbers up to %d: %d\n", limit, sum);

    printf("Loop with break (stops at 8): ");
    for (number = 1; number <= 10; number++) {
        if (number == 8) {
            break;
        }
        printf("%d ", number);
    }

    printf("\nLoop using goto: ");
    number = 1;
print_number:
    if (number <= 5) {
        printf("%d ", number);
        number++;
        goto print_number;
    }
    printf("\n");
    return 0;
}

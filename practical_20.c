#include <stdio.h>

long long factorial(int number)
{
    long long answer = 1;
    int i;

    for (i = 1; i <= number; i++) {
        answer *= i;
    }
    return answer;
}

int isPrime(int number)
{
    int divisor;

    if (number < 2) {
        return 0;
    }
    for (divisor = 2; divisor <= number / divisor; divisor++) {
        if (number % divisor == 0) {
            return 0;
        }
    }
    return 1;
}

void swap(int *first, int *second)
{
    int temporary = *first;
    *first = *second;
    *second = temporary;
}

int main(void)
{
    int number, first, second;

    printf("Enter a number from 0 to 20 for its factorial: ");
    scanf("%d", &number);
    if (number < 0 || number > 20) {
        printf("Please enter a number from 0 to 20.\n");
        return 1;
    }
    printf("%d! = %lld\n", number, factorial(number));
    printf("%d %s prime.\n", number, isPrime(number) ? "is" : "is not");

    printf("Enter two integers to swap: ");
    scanf("%d %d", &first, &second);
    swap(&first, &second);
    printf("After swapping: %d %d\n", first, second);
    return 0;
}

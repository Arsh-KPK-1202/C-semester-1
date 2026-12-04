#include <stdio.h>

int main(void)
{
    int terms, first = 0, second = 1, next, i;

    printf("How many Fibonacci terms should be printed? ");
    scanf("%d", &terms);
    if (terms < 1) {
        printf("Enter at least one term.\n");
        return 1;
    }

    for (i = 1; i <= terms; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}

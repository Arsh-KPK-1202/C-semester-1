#include <stdio.h>

int main(void)
{
    int numbers[100], size, i, j, found;

    printf("How many integers (1 to 100)? ");
    scanf("%d", &size);
    if (size < 1 || size > 100) {
        printf("Please enter a number from 1 to 100.\n");
        return 1;
    }

    printf("Enter %d integers: ", size);
    for (i = 0; i < size; i++) {
        scanf("%d", &numbers[i]);
    }

    printf("Duplicate values: ");
    found = 0;
    for (i = 0; i < size; i++) {
        int appearedEarlier = 0;
        for (j = 0; j < i; j++) {
            if (numbers[i] == numbers[j]) {
                appearedEarlier = 1;
            }
        }
        if (!appearedEarlier) {
            for (j = i + 1; j < size; j++) {
                if (numbers[i] == numbers[j]) {
                    printf("%d ", numbers[i]);
                    found = 1;
                    break;
                }
            }
        }
    }
    if (!found) {
        printf("none");
    }
    printf("\n");
    return 0;
}

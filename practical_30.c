#include <stdio.h>
#include <string.h>

int main(void)
{
    char first[100], second[100], joined[200], reversed[100];
    int choice, i, length;

    printf("Enter the first string: ");
    scanf(" %99[^\n]", first);
    printf("Enter the second string: ");
    scanf(" %99[^\n]", second);

    do {
        printf("\n1. String lengths\n");
        printf("2. Copy the first string\n");
        printf("3. Join the strings\n");
        printf("4. Compare the strings\n");
        printf("5. Reverse the first string\n");
        printf("0. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Lengths: %zu and %zu\n",
                       strlen(first), strlen(second));
                break;
            case 2:
                strcpy(joined, first);
                printf("Copied string: %s\n", joined);
                break;
            case 3:
                strcpy(joined, first);
                strcat(joined, second);
                printf("Joined string: %s\n", joined);
                break;
            case 4:
                if (strcmp(first, second) == 0)
                    printf("The strings are equal.\n");
                else
                    printf("The strings are different.\n");
                break;
            case 5:
                length = (int)strlen(first);
                for (i = 0; i < length; i++) {
                    reversed[i] = first[length - 1 - i];
                }
                reversed[length] = '\0';
                printf("Reversed string: %s\n", reversed);
                break;
            case 0:
                printf("Goodbye.\n");
                break;
            default:
                printf("Please choose a listed option.\n");
        }
    } while (choice != 0);

    return 0;
}

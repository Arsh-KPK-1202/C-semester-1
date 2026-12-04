#include <ctype.h>
#include <stdio.h>

int main(void)
{
    char letter;
    int number;

    printf("Enter an alphabet: ");
    scanf(" %c", &letter);
    if (!isalpha((unsigned char)letter)) {
        printf("Please enter a letter.\n");
        return 1;
    }
    switch (tolower((unsigned char)letter)) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("%c is a vowel.\n", letter);
            break;
        default:
            printf("%c is a consonant (if it is an alphabet).\n", letter);
    }

    printf("Enter an integer: ");
    scanf("%d", &number);
    switch ((number > 0) - (number < 0)) {
        case 1: printf("The number is positive.\n"); break;
        case -1: printf("The number is negative.\n"); break;
        default: printf("The number is zero.\n");
    }
    return 0;
}

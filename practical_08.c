#include <stdio.h>

int main(void)
{
    int a, b, c;
    float decimalValue;
    int wholeValue;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    int largest = (a > b) ? a : b;
    largest = (largest > c) ? largest : c;
    printf("Largest number: %d\n", largest);

    printf("Enter a decimal number: ");
    scanf("%f", &decimalValue);
    wholeValue = (int)decimalValue;
    printf("As a float: %.2f; after casting to int: %d\n",
           decimalValue, wholeValue);
    return 0;
}

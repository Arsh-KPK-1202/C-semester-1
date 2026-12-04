#include <stdio.h>

int main(void)
{
    int wholeNumber = 25;
    short smallNumber = 10;
    long largeNumber = 100000L;
    unsigned int positiveNumber = 50;
    float decimalNumber = 3.5f;
    double preciseNumber = 3.14159;
    char letter = 'C';

    printf("Values: %d %hd %ld %u %.1f %.5f %c\n",
           wholeNumber, smallNumber, largeNumber, positiveNumber,
           decimalNumber, preciseNumber, letter);
    printf("Sizes in bytes (int, short, long, float, double, char):\n");
    printf("%zu, %zu, %zu, %zu, %zu, %zu\n",
           sizeof(wholeNumber), sizeof(smallNumber), sizeof(largeNumber),
           sizeof(decimalNumber), sizeof(preciseNumber), sizeof(letter));
    return 0;
}

#include <stdio.h>

struct Complex {
    float real;
    float imaginary;
};

int main(void)
{
    struct Complex first, second, sum;

    printf("Enter real and imaginary parts of the first number: ");
    scanf("%f %f", &first.real, &first.imaginary);
    printf("Enter real and imaginary parts of the second number: ");
    scanf("%f %f", &second.real, &second.imaginary);

    sum.real = first.real + second.real;
    sum.imaginary = first.imaginary + second.imaginary;
    printf("Sum = %.2f %+.2fi\n", sum.real, sum.imaginary);
    return 0;
}

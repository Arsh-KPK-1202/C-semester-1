#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("Arithmetic: %d + %d = %d, %d * %d = %d\n", a, b, a + b, a, b, a * b);
    printf("Relational: a > b is %d\n", a > b);
    printf("Logical: (a > 0 && b > 0) is %d\n", a > 0 && b > 0);
    printf("Bitwise AND: %d\n", a & b);
    printf("Assignment: a += 1 gives %d\n", a + 1);
    printf("Precedence example: a + b * 2 = %d\n", a + b * 2);
    return 0;
}

#include <stdio.h>

int main(void)
{
    int age = 18;
    float height = 1.65f;
    char grade = 'A';
    const int year = 2026;

    printf("Age: %d\n", age);
    printf("Height: %.2f metres\n", height);
    printf("Grade: %c\n", grade);
    printf("Year: %d\n", year);
    return 0;
}

#include <stdio.h>

struct Distance {
    int feet;
    int inches;
};

int main(void)
{
    struct Distance first, second, total;
    int totalInches;

    printf("Enter first distance (feet inches): ");
    scanf("%d %d", &first.feet, &first.inches);
    printf("Enter second distance (feet inches): ");
    scanf("%d %d", &second.feet, &second.inches);

    totalInches = first.feet * 12 + first.inches
                + second.feet * 12 + second.inches;
    total.feet = totalInches / 12;
    total.inches = totalInches % 12;

    printf("Sum of distances: %d feet and %d inches\n",
           total.feet, total.inches);
    return 0;
}

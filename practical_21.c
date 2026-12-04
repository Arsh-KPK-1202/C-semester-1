#include <stdio.h>

int externalValue = 100;

void showStaticCount(void)
{
    static int count = 0;
    count++;
    printf("Static count: %d\n", count);
}

int main(void)
{
    auto int automaticValue = 10;
    register int i;
    extern int externalValue;

    printf("Automatic variable: %d\n", automaticValue);
    printf("Extern variable: %d\n", externalValue);
    showStaticCount();
    showStaticCount();

    printf("Register variable values: ");
    for (i = 1; i <= 3; i++) {
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}

#include <stdio.h>

int main(void)
{
    int age = 25;
    float height = 1.82;

    printf("Age: %i\n", age);
    printf("Address of age: %p\n", (void *)&age);

    printf("Height: %.2f\n", height);
    printf("Address of height: %p\n", (void *)&height);

    printf("Size of age (int): %zu bytes\n", sizeof(age));
    printf("Size of height (float): %zu bytes\n", sizeof(height));
    return 0;
}
#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int pyramid_height;
    do {
        pyramid_height = get_int("Provide a pyramid row between 1-8, inclusive: ");
    } while (pyramid_height < 1 || pyramid_height > 8);

    for(int row = 1; row <= pyramid_height; row++) {
        
        for(int i = 0; i < pyramid_height - row; i++) {
            printf(" ");
        }

        for(int j = 0; j < row; j++) {
            printf("#");
        }

        printf("  ");

        for(int j = 0; j < row; j++) {
            printf("#");
        }

        printf("\n");
    }
}
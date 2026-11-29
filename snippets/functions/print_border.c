#include <stdio.h>

#define BORDER_COUNT 5

void print_border(void)
{
    int i;

    for (i = 0; i < BORDER_COUNT; i++) {
        printf(" /\\_/\\ ");
    }
    printf("\n");

    for (i = 0; i < BORDER_COUNT; i++) {
        printf("( o.o )");
    }
    printf("\n");

    for (i = 0; i < BORDER_COUNT; i++) {
        printf(" > ^ < ");
    }
    printf("\n");
}

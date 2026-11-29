#include <stdio.h>

#define LINE_LENGTH 32

void print_line(void)
{
    int i;
    for (i = 0; i < LINE_LENGTH; i++) {
        printf("=");
    }
    printf("\n");
}

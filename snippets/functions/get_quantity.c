#include <stdio.h>

#define MIN_QTY 1
#define MAX_QTY 10

int get_quantity(int choice)
{
    int qty;

    do {
        printf("\nQuantity for item %d (%d-%d, 0 to cancel): ",
               choice, MIN_QTY, MAX_QTY);

        if (scanf("%d", &qty) != 1) {
            while (getchar() != '\n') {
                ;
            }
            printf("Invalid input. Please enter a whole number.\n");
            qty = -1;
        } else if (qty == 0) {
            printf("Selection cancelled.\n");
            return 0;
        } else if (qty < MIN_QTY || qty > MAX_QTY) {
            printf("Invalid quantity. Please enter %d to %d.\n",
                   MIN_QTY, MAX_QTY);
        }
    } while (qty < MIN_QTY || qty > MAX_QTY);

    return qty;
}

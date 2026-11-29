#include <stdio.h>

/* Global bill values */
extern float subtotal;

void show_menu(void);
float get_price(int choice);
int get_quantity(int choice);
void print_added_message(int choice, int qty, float current_subtotal);
void calc_total(void);
void print_receipt(void);

int main(void)
{
    int choice, qty, items_ordered = 0;
    float price = 0.0;

    printf("Welcome to QuickBite Till\n");

    do {
        show_menu();
        printf("\nEnter item number (0 to finish): ");

        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n') {
                ;
            }
            printf("Invalid input. Please enter a number.\n");
            choice = -1;
        } else if (choice != 0) {
            price = get_price(choice);

            if (price > 0.0) {
                qty = get_quantity(choice);

                if (qty != 0) {
                    subtotal += price * qty;
                    items_ordered++;
                    print_added_message(choice, qty, subtotal);
                }
            } else {
                printf("Invalid choice. Please enter a number from 0 to 6.\n");
            }
        }
    } while (choice != 0);

    if (items_ordered == 0) {
        printf("\nNo items ordered. Goodbye!\n");
        return 0;
    }

    calc_total();
    print_receipt();

    return 0;
}

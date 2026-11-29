/*
 * Name: Drew Andrei Jazz Dayao Santos
 * Cohort: Fast Track Computing 3
 * Student ID: 01-25-1942
 *
 * Rules:
 * R1 - numbered menu with prices in AED
 * R2 - takes several items and quantities until cashier finishes
 * R3 - subtotal, 5% VAT, total shown with 2 decimal places
 * R4 - 10% off if subtotal is AED 60 or more, before VAT
 * R5 - rejects invalid menu choices and quantities outside 1 to 10
 */

#include <stdio.h>

// Define key terms
#define VAT_RATE            0.05
#define DISCOUNT_RATE       0.10
#define DISCOUNT_THRESHOLD  60.0
#define MIN_QTY             1
#define MAX_QTY             10
#define LINE_LENGTH         32
#define BORDER_COUNT        5

/* Menu item prices (AED) */
float price_chicken_shawarma = 7.00;
float price_beef_shawarma    = 8.00;
float price_regular_fries    = 10.00;
float price_cheese_fries     = 15.00;
float price_karak_chai       = 3.00;
float price_water            = 2.00;

/* Global bill values*/
float subtotal   = 0.0;
float discount   = 0.0;
float discounted = 0.0;
float vat        = 0.0;
float total      = 0.0;

/* Function prototypes */
void print_line(void);
void print_money(float amount);
void print_border(void);
void show_menu(void);
float get_price(int choice);
int get_quantity(int choice);
void print_added_message(int choice, int qty, float current_subtotal);
void calc_total(void);
void print_receipt(void);

/* Function: print_line */
void print_line(void)
{
    int i;
    for (i = 0; i < LINE_LENGTH; i++) {
        printf("=");
    }
    printf("\n");
}

/* Function: print_border */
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

/* Function: print_money */
void print_money(float amount)
{
    printf("AED %.2f\n", amount);
}

/* Function: show_menu */
void show_menu(void)
{
    printf("\n");
    print_border();
    printf("\n");
    printf("  | *~*  QuickBite Kitchen Menu  *~* |\n");

    printf("  1. ~ Chicken Shawarma   ~  ");
    print_money(price_chicken_shawarma);

    printf("  2. ~ Beef Shawarma      ~  ");
    print_money(price_beef_shawarma);

    printf("  3. ~ Regular Fries Plate~  ");
    print_money(price_regular_fries);

    printf("  4. ~ Cheese Fries Plate ~  ");
    print_money(price_cheese_fries);

    printf("  5. ~ Karak Chai         ~  ");
    print_money(price_karak_chai);

    printf("  6. ~ Water              ~  ");
    print_money(price_water);

    printf("  0. >> Finish order <<\n");
    printf("\n");
    print_border();
}

/* Function: get_price
 * Returns the price of the item based on the menu choice.
 */
float get_price(int choice)
{
    switch (choice) {
        case 1: return price_chicken_shawarma;
        case 2: return price_beef_shawarma;
        case 3: return price_regular_fries;
        case 4: return price_cheese_fries;
        case 5: return price_karak_chai;
        case 6: return price_water;
    }
    return 0;
}

/* Function: get_quantity
 * Asks for and validates quantity. Returns the valid quantity, or 0 if cancelled.
 */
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

/* Function: print_added_message
 * Prints the confirmation message for added items.
 */
void print_added_message(int choice, int qty, float current_subtotal)
{
    switch (choice) {
        case 1:
            printf("Added %d x Chicken Shawarma. Subtotal so far: ", qty);
            break;
        case 2:
            printf("Added %d x Beef Shawarma. Subtotal so far: ", qty);
            break;
        case 3:
            printf("Added %d x Regular Fries Plate. Subtotal so far: ", qty);
            break;
        case 4:
            printf("Added %d x Cheese Fries Plate. Subtotal so far: ", qty);
            break;
        case 5:
            printf("Added %d x Karak Chai. Subtotal so far: ", qty);
            break;
        case 6:
            printf("Added %d x Water. Subtotal so far: ", qty);
            break;
    }
    print_money(current_subtotal);
}

/* Function: calc_total
 * Calculates discount, VAT, and final total using global bill values.
 */
void calc_total(void)
{
    discount = 0.0;

    if (subtotal >= DISCOUNT_THRESHOLD) {
        discount = subtotal * DISCOUNT_RATE;
    }

    discounted = subtotal - discount;
    vat        = discounted * VAT_RATE;
    total      = discounted + vat;
}

/* Function: print_receipt
 * Prints the final formatted receipt using global bill values.
 */
void print_receipt(void)
{
    printf("\n");
    print_line();
    printf("        <=>  RECEIPT  <=>\n");
    print_line();

    printf("Cashier: Drew Andrei Jazz Dayao Santos\n");

    printf("Subtotal:          ");
    print_money(subtotal);

    if (discount > 0.0) {
        printf("Discount (10%%):    ");
        print_money(discount);

        printf("After discount:    ");
        print_money(discounted);
    }

    printf("VAT (5%%):          ");
    print_money(vat);

    printf("TOTAL:             ");
    print_money(total);

    print_line();
    printf("  >> Thank you for choosing QuickBite Kitchen! <<\n");

    printf("                       /)\n");
    printf("              /\\___/\\ ((\n");
    printf("              \\`@_@'/  ))\n");
    printf("              {_:Y:.}_//\n");
    printf("    ----------{_}^-'{_}----------\n");
}

/* MAIN FUNCTION */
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

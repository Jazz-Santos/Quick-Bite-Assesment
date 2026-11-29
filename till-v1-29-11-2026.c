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

#define VAT_RATE            0.05
#define DISCOUNT_RATE       0.10
#define DISCOUNT_THRESHOLD  60.0

/* Menu item prices (AED) */
float price_chicken_shawarma = 7.00;
float price_beef_shawarma    = 8.00;
float price_regular_fries    = 10.00;
float price_cheese_fries     = 15.00;
float price_karak_chai       = 3.00;
float price_water            = 2.00;

/* Global bill values */
float subtotal   = 0.0;
float discount   = 0.0;
float discounted = 0.0;
float vat        = 0.0;
float total      = 0.0;

/* Function prototypes */
float get_price(int choice);
void show_menu(void);
void calc_total(void);
void print_receipt(void);

/* Function: get_price */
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

/* Function: show_menu */
void show_menu(void)
{
    printf("  QuickBite Kitchen Menu\n");
    printf("  1. Chicken Shawarma   AED %.2f\n", price_chicken_shawarma);
    printf("  2. Beef Shawarma      AED %.2f\n", price_beef_shawarma);
    printf("  3. Regular Fries      AED %.2f\n", price_regular_fries);
    printf("  4. Cheese Fries       AED %.2f\n", price_cheese_fries);
    printf("  5. Karak Chai         AED %.2f\n", price_karak_chai);
    printf("  6. Water              AED %.2f\n", price_water);
    printf("  0. Finish order\n");
}

/* Function: calc_total */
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

/* Function: print_receipt */
void print_receipt(void)
{
    printf("\n");
    printf("        RECEIPT\n");
    printf("Cashier: Drew Andrei Jazz Dayao Santos\n");
    printf("Subtotal:          AED %.2f\n", subtotal);

    if (discount > 0.0) {
        printf("Discount (10%%):    AED %.2f\n", discount);
        printf("After discount:    AED %.2f\n", discounted);
    }

    printf("VAT (5%%):          AED %.2f\n", vat);
    printf("TOTAL:             AED %.2f\n", total);
    printf("Thank you for choosing QuickBite Kitchen!\n");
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
        scanf("%d", &choice);

        if (choice != 0) {
            price = get_price(choice);

            if (price > 0.0) {
                printf("Quantity for item %d: ", choice);
                scanf("%d", &qty);

                subtotal += price * qty;
                items_ordered++;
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

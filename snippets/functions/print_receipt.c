#include <stdio.h>

#define LINE_LENGTH 32

/* Global bill values */
extern float subtotal;
extern float discount;
extern float discounted;
extern float vat;
extern float total;

void print_line(void);
void print_money(float amount);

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

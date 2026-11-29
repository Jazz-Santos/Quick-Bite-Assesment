#include <stdio.h>

/* Menu item prices (AED) */
extern float price_chicken_shawarma;
extern float price_beef_shawarma;
extern float price_regular_fries;
extern float price_cheese_fries;
extern float price_karak_chai;
extern float price_water;

#define BORDER_COUNT 5

void print_border(void);
void print_money(float amount);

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

#include <stdio.h>

void print_money(float amount);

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

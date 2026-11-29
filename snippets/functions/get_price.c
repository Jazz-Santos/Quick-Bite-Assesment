/* Menu item prices (AED) */
extern float price_chicken_shawarma;
extern float price_beef_shawarma;
extern float price_regular_fries;
extern float price_cheese_fries;
extern float price_karak_chai;
extern float price_water;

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

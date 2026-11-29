#define VAT_RATE            0.05
#define DISCOUNT_RATE       0.10
#define DISCOUNT_THRESHOLD  60.0

/* Global bill values */
extern float subtotal;
extern float discount;
extern float discounted;
extern float vat;
extern float total;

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

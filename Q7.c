#include <stdio.h>
float rentalCost(int days, float km) {
    int rateDay = 40;
    float mileage = 0.25;
    int kmDay = 100;
    float discount = 0.10;

    int base = days * rateDay;

    float totalkm = days * kmDay;
    float extrakm = km > totalkm ? km - totalkm : 0;
    float extramileage = extrakm * mileage;

    float total = base + extramileage;

    if (days >= 7) {
        total -= total * discount;
    }

    return total;
}
int main() {
    int days;
    float km;

    printf("Enter rental days: ");
    scanf("%d", &days);
    printf("Enter kilometers driven: ");
    scanf("%f", &km);

    float final_cost = rentalCost(days, km);
    printf("Final rental cost: $%.2f\n", final_cost);

    return 0;
}
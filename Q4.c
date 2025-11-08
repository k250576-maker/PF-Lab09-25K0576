#include <stdio.h>
float totalcost(float order, float weight) {
    float shipping;

    if (order > 100) {
        shipping = 0.0;
    } else {
        if (weight < 2.0) {
            shipping = 10.0;
        } else if (weight <= 5.0) {
            shipping = 15.0;
        } else {
            shipping = 20.0;
        }
    }

    return order + shipping;
}
int main() {
    float order, weight, total;

    printf("Enter order amount: ");
    scanf("%f", &order);
    printf("Enter package weight (kg): ");
    scanf("%f", &weight);

    total = totalcost(order, weight);

    printf("Total cost (including shipping): $%.2f\n", total);

    return 0;
}
#include <stdio.h>
float totalbill(float cost, int num) {
    float tax = 0.08 * cost;
    float tip = (cost > 50) ? (0.15 * cost) : (0.10 * cost);
    float service_charge = (num > 6) ? (0.05 * cost) : 0.0;
    return cost + tax + tip + service_charge;
}
int main() {
    float cost;
    int num;
    
    printf("Enter food cost: ");
    scanf("%f", &cost);
    printf("Enter number of people: ");
    scanf("%d", &num);
    printf("Total bill including all charges: $%.2f\n", totalbill(cost, num));
    
    return 0;
}  
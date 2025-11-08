#include <stdio.h>
double calTax(double gross) {
    double tax = 0.0;

    if (gross > 50000) {
        tax += (gross - 50000) * 0.20; 
        tax += 30000 * 0.10; 
    } else if (gross > 20000) {
        tax += (gross - 20000) * 0.10; 
    }

    return tax;
}
int main() {
    double gross;

    printf("Enter gross income: ");
    scanf("%lf", &gross);
    printf("Tax Amount: $%.2f\n", calTax(gross));
    printf("Net Income: $%.2f\n", gross - calTax(gross));

    return 0;
}

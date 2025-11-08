#include <stdio.h>
void check(int sub1, int sub2, int sub3) {
    if (sub1 <= 0 || sub1 >= 100 || sub2 <= 0 || sub2 >= 100 || sub3 <= 0 || sub3 >= 100){
        printf("Please enter marks between 0 and 100.\n");
        return;
    }
    float average = (sub1 + sub2 + sub3) / 3.0;

    if (average >= 50 && sub1 >= 40 && sub2 >= 40 && sub3 >= 40){
        printf("Average: %.2f\n", average);
        printf("PASS\n");
    } else {
        printf("Average: %.2f\n", average);
        printf("FAIL\n");
        if (average < 50) {
            printf("Reason: Average below 50.\n");
        }
        if (sub1 < 40) {
            printf("Reason: Subject 1 below 40.\n");
        }
        if (sub2 < 40) {
            printf("Reason: Subject 2 below 40.\n");
        }
        if (sub3 < 40) {
            printf("Reason: Subject 3 below 40.\n");
        }
    }
}
int main() {
    int sub1, sub2, sub3;

    printf("Enter marks for Subject 1: ");
    scanf("%d", &sub1);
    printf("Enter marks for Subject 2: ");
    scanf("%d", &sub2);
    printf("Enter marks for Subject 3: ");
    scanf("%d", &sub3);

    check(sub1, sub2, sub3);

    return 0;
}

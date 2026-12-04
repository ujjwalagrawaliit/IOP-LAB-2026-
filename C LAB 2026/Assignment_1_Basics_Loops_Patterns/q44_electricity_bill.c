#include <stdio.h>
int main() {
    int units;
    float bill;
    printf("Enter consumption in units: ");
    scanf("%d", &units);
    if (units <= 200)
        bill = units * 0.50;
    else if (units <= 400)
        bill = 100.0 + (units - 200) * 0.65;
    else if (units <= 600)
        bill = 230.0 + (units - 400) * 0.80;
    else
        bill = 425.0 + (units - 600) * 1.25;
    printf("Amount to be paid = Rs. %.2f\n", bill);
    return 0;
}

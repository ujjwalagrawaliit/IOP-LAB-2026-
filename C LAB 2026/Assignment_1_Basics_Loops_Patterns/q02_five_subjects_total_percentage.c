#include <stdio.h>
int main() {
    float m1, m2, m3, m4, m5, total, pct;
    printf("Enter marks of 5 subjects (out of 100 each): ");
    scanf("%f %f %f %f %f", &m1, &m2, &m3, &m4, &m5);
    total = m1 + m2 + m3 + m4 + m5;
    pct = (total / 500.0) * 100.0;
    printf("Total = %.2f\nPercentage = %.2f%%\n", total, pct);
    return 0;
}

#include <stdio.h>
int main() {
    float m1, m2, m3, m4, m5, pct;
    printf("Enter marks of 5 subjects: ");
    scanf("%f %f %f %f %f", &m1, &m2, &m3, &m4, &m5);
    pct = (m1 + m2 + m3 + m4 + m5) / 5.0;
    if (pct >= 60)
        printf("First Division (%.2f%%)\n", pct);
    else if (pct >= 50)
        printf("Second Division (%.2f%%)\n", pct);
    else if (pct >= 40)
        printf("Third Division (%.2f%%)\n", pct);
    else
        printf("Fail (%.2f%%)\n", pct);
    return 0;
}

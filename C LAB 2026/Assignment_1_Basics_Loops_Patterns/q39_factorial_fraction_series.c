#include <stdio.h>
int main() {
    int n;
    double sum = 0.0, fact = 1.0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        fact *= i;
        sum += (double)i / fact;
        printf("%d/%d!", i, i);
        if (i < n) printf(" + ");
    }
    printf(" = %.4lf\n", sum);
    return 0;
}

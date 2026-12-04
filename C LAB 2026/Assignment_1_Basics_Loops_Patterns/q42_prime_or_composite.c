#include <stdio.h>
int main() {
    int n, factors = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    if (n <= 1) {
        printf("%d is neither Prime nor Composite\n", n);
        return 0;
    }
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) factors++;
    }
    if (factors == 2) printf("%d is Prime\n", n);
    else printf("%d is Composite\n", n);
    return 0;
}

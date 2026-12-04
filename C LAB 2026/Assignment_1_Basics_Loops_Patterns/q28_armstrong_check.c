#include <stdio.h>
int main() {
    int n, orig, rem, digits = 0, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    orig = n;
    int temp = n;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp > 0) {
        rem = temp % 10;
        int p = 1;
        for (int i = 0; i < digits; i++) p *= rem;
        sum += p;
        temp /= 10;
    }
    if (sum == orig) printf("%d is an Armstrong number\n", orig);
    else printf("%d is Not an Armstrong number\n", orig);
    return 0;
}

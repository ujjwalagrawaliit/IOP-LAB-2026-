#include <stdio.h>
long long fact(int n) {
    long long f = 1;
    for (int i = 1; i <= n; i++) f *= i;
    return f;
}
long long nCr(int n, int r) {
    return fact(n) / (fact(r) * fact(n - r));
}
int main() {
    int n, r;
    printf("Enter N and R: ");
    scanf("%d %d", &n, &r);
    if (r > n || n < 0 || r < 0) printf("Invalid input\n");
    else printf("nCr = %lld\n", nCr(n, r));
    return 0;
}

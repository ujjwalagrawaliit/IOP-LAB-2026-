#include <stdio.h>
int main() {
    int a[10], b[10], c[10];
    printf("Enter 10 elements for Array A: ");
    for (int i = 0; i < 10; i++) scanf("%d", &a[i]);
    printf("Enter 10 elements for Array B: ");
    for (int i = 0; i < 10; i++) scanf("%d", &b[i]);
    printf("Sum Array C: ");
    for (int i = 0; i < 10; i++) {
        c[i] = a[i] + b[i];
        printf("%d ", c[i]);
    }
    printf("\n");
    return 0;
}

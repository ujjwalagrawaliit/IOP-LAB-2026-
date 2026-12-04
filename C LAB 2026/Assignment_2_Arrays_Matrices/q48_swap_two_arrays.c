#include <stdio.h>
int main() {
    int a[10], b[10], temp;
    printf("Enter 10 elements for Array A: ");
    for (int i = 0; i < 10; i++) scanf("%d", &a[i]);
    printf("Enter 10 elements for Array B: ");
    for (int i = 0; i < 10; i++) scanf("%d", &b[i]);
    for (int i = 0; i < 10; i++) {
        temp = a[i];
        a[i] = b[i];
        b[i] = temp;
    }
    printf("Array A after swap: ");
    for (int i = 0; i < 10; i++) printf("%d ", a[i]);
    printf("\nArray B after swap: ");
    for (int i = 0; i < 10; i++) printf("%d ", b[i]);
    printf("\n");
    return 0;
}

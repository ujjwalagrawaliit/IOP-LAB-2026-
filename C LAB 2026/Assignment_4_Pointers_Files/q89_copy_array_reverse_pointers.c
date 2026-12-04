#include <stdio.h>
int main() {
    int n;
    printf("Enter size: ");
    scanf("%d", &n);
    int a[n], b[n];
    int *p1 = a, *p2 = b;
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) scanf("%d", p1 + i);
    for (int i = 0; i < n; i++) *(p2 + i) = *(p1 + n - 1 - i);
    printf("Reversed copy array: ");
    for (int i = 0; i < n; i++) printf("%d ", *(p2 + i));
    printf("\n");
    return 0;
}

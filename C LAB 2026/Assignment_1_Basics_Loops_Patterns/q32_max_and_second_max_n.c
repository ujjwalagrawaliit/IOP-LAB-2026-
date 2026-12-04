#include <stdio.h>
#include <limits.h>
int main() {
    int n, num, max1 = INT_MIN, max2 = INT_MIN;
    printf("Enter count N (>= 2): ");
    scanf("%d", &n);
    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &num);
        if (num > max1) {
            max2 = max1;
            max1 = num;
        } else if (num > max2 && num != max1) {
            max2 = num;
        }
    }
    printf("Max = %d, Second Max = %d\n", max1, max2);
    return 0;
}

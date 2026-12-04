#include <stdio.h>
#include <limits.h>
int main() {
    int n, max1 = INT_MIN, max2 = INT_MIN;
    printf("Enter N: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] > max1) {
            max2 = max1;
            max1 = arr[i];
        } else if (arr[i] > max2 && arr[i] != max1) {
            max2 = arr[i];
        }
    }
    printf("Max = %d, Second Max = %d\n", max1, max2);
    return 0;
}

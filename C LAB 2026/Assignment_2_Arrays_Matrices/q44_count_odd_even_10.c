#include <stdio.h>
int main() {
    int arr[10], odd = 0, even = 0;
    printf("Enter 10 integers: ");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] % 2 == 0) even++;
        else odd++;
    }
    printf("Even count = %d, Odd count = %d\n", even, odd);
    return 0;
}

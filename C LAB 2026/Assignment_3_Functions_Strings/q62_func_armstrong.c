#include <stdio.h>
int isArmstrong(int n) {
    int orig = n, digits = 0, sum = 0, temp = n;
    while (temp > 0) { digits++; temp /= 10; }
    temp = n;
    while (temp > 0) {
        int r = temp % 10, p = 1;
        for (int i = 0; i < digits; i++) p *= r;
        sum += p;
        temp /= 10;
    }
    return sum == orig;
}
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (isArmstrong(n)) printf("Armstrong Number\n");
    else printf("Not an Armstrong Number\n");
    return 0;
}

#include <stdio.h>
int isPalindrome(int n) {
    int orig = n, rev = 0;
    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    return orig == rev;
}
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (isPalindrome(n)) printf("Palindrome\n");
    else printf("Not Palindrome\n");
    return 0;
}

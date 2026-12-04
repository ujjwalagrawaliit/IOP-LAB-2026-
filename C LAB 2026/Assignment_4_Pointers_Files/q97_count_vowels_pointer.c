#include <stdio.h>
int main() {
    char str[100], *p = str;
    int count = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    while (*p != '\0') {
        char c = *p;
        if (c >= 'A' && c <= 'Z') c += 32;
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') count++;
        p++;
    }
    printf("Vowels count = %d\n", count);
    return 0;
}

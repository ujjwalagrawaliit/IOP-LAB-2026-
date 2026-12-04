#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    int is_pal = 1;
    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            is_pal = 0;
            break;
        }
    }
    if (is_pal) printf("Palindrome\n");
    else printf("Not Palindrome\n");
    return 0;
}

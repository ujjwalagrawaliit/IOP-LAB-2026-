#include <stdio.h>
int main() {
    char str[200], *p = str;
    int words = 0, in_word = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    while (*p != '\0') {
        if (*p == ' ' || *p == '\t') {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
        p++;
    }
    printf("Number of words = %d\n", words);
    return 0;
}

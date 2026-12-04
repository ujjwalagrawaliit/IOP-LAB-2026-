#include <stdio.h>
int main() {
    char str[200];
    int chars = 0, words = 0, in_word = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    for (int i = 0; str[i] != '\0'; i++) {
        chars++;
        if (str[i] == ' ' || str[i] == '\t') {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
    }
    printf("Total Characters = %d, Total Words = %d\n", chars, words);
    return 0;
}

#include <stdio.h>
int main() {
    char str[100], ch;
    int found = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    printf("Enter character to find: ");
    scanf(" %c", &ch);
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            found = 1;
            break;
        }
    }
    if (found) printf("'%c' is present in the string\n", ch);
    else printf("'%c' is NOT present in the string\n", ch);
    return 0;
}

#include <stdio.h>
int main() {
    char str[100], old_c, new_c;
    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    printf("Enter character to replace and new character: ");
    scanf(" %c %c", &old_c, &new_c);
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == old_c) str[i] = new_c;
    }
    printf("Updated string: %s\n", str);
    return 0;
}

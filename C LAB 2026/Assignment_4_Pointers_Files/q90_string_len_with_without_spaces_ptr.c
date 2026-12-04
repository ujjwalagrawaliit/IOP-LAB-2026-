#include <stdio.h>
int main() {
    char str[200], *p = str;
    int with_spaces = 0, without_spaces = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    while (*p != '\0') {
        with_spaces++;
        if (*p != ' ') without_spaces++;
        p++;
    }
    printf("Length with spaces = %d\nLength without spaces = %d\n", with_spaces, without_spaces);
    return 0;
}

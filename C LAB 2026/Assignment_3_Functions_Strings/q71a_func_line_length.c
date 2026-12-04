#include <stdio.h>
int lineLength(const char str[]) {
    int len = 0;
    while (str[len] != '\0' && str[len] != '\n') len++;
    return len;
}
int main() {
    char line[200];
    printf("Enter a line of text: ");
    fgets(line, sizeof(line), stdin);
    printf("Length = %d\n", lineLength(line));
    return 0;
}

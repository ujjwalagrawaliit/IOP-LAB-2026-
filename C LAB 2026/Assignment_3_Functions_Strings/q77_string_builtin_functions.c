#include <stdio.h>
#include <string.h>
int main() {
    char s1[100], s2[100], copy[100];
    printf("Enter first string: ");
    scanf(" %[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %[^\n]", s2);

    printf("Length of s1 = %zu\n", strlen(s1));
    strcpy(copy, s1);
    printf("Copied s1 = %s\n", copy);
    printf("Comparison result = %d\n", strcmp(s1, s2));
    strcat(copy, s2);
    printf("Concatenated = %s\n", copy);

    int len = strlen(s1);
    for (int i = 0; i < len / 2; i++) {
        char t = s1[i];
        s1[i] = s1[len - 1 - i];
        s1[len - 1 - i] = t;
    }
    printf("Reversed s1 = %s\n", s1);
    return 0;
}

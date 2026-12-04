#include <stdio.h>
int main() {
    FILE *fp = fopen("input.txt", "r");
    char ch;
    int chars = 0, words = 0, lines = 0, in_word = 0;
    if (!fp) {
        printf("Could not open input.txt\n");
        return 1;
    }
    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == '\n') lines++;
        if (ch == ' ' || ch == '\n' || ch == '\t') {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
    }
    fclose(fp);
    printf("Characters: %d, Words: %d, Lines: %d\n", chars, words, lines);
    return 0;
}

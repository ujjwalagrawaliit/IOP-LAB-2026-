#include <stdio.h>
int main() {
    FILE *fp = fopen("input.txt", "r");
    char ch;
    int vowels = 0;
    if (!fp) {
        printf("Could not open input.txt\n");
        return 1;
    }
    while ((ch = fgetc(fp)) != EOF) {
        if (ch >= 'A' && ch <= 'Z') ch += 32;
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels++;
    }
    fclose(fp);
    printf("Total vowels in file = %d\n", vowels);
    return 0;
}

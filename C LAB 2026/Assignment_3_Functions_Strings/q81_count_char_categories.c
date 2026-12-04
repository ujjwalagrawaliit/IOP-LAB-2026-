#include <stdio.h>
int main() {
    char str[200];
    int lower = 0, upper = 0, digits = 0, special = 0;
    printf("Enter a line of text: ");
    scanf(" %[^\n]", str);
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') lower++;
        else if (str[i] >= 'A' && str[i] <= 'Z') upper++;
        else if (str[i] >= '0' && str[i] <= '9') digits++;
        else special++;
    }
    printf("Lower: %d, Upper: %d, Digits: %d, Special: %d\n", lower, upper, digits, special);
    return 0;
}

#include <stdio.h>
#include <string.h>
int main() {
    int n;
    printf("Enter number of strings: ");
    scanf("%d", &n);
    char arr[n][100], *ptr[n], *temp;
    printf("Enter %d strings:\n", n);
    for (int i = 0; i < n; i++) {
        scanf(" %[^\n]", arr[i]);
        ptr[i] = arr[i];
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (strcmp(ptr[i], ptr[j]) > 0) {
                temp = ptr[i];
                ptr[i] = ptr[j];
                ptr[j] = temp;
            }
        }
    }
    printf("\nSorted Strings:\n");
    for (int i = 0; i < n; i++) printf("%s\n", ptr[i]);
    return 0;
}

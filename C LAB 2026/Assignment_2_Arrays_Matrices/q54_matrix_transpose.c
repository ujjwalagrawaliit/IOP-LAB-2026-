#include <stdio.h>
int main() {
    int m[3][3];
    printf("Enter 3x3 matrix elements:\n");
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            scanf("%d", &m[i][j]);
    printf("Transpose Matrix:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++)
            printf("%d ", m[j][i]);
        printf("\n");
    }
    return 0;
}

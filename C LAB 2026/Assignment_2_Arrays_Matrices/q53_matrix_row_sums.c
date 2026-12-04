#include <stdio.h>
int main() {
    int m[3][3];
    printf("Enter 3x3 matrix elements:\n");
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            scanf("%d", &m[i][j]);
    for (int i = 0; i < 3; i++) {
        int rsum = 0;
        for (int j = 0; j < 3; j++) rsum += m[i][j];
        printf("Sum of Row %d = %d\n", i + 1, rsum);
    }
    return 0;
}

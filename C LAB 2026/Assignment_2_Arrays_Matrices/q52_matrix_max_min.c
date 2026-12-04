#include <stdio.h>
int main() {
    int m[3][3], max, min;
    printf("Enter 3x3 matrix elements:\n");
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            scanf("%d", &m[i][j]);
    max = min = m[0][0];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (m[i][j] > max) max = m[i][j];
            if (m[i][j] < min) min = m[i][j];
        }
    }
    printf("Max = %d, Min = %d\n", max, min);
    return 0;
}

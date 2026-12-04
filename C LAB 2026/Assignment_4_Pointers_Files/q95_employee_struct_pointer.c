#include <stdio.h>
struct Employee {
    int emp_no;
    char name[50];
    float basic_pay;
};
int main() {
    struct Employee employ[50], *ptr = employ;
    int n;
    printf("Enter number of employees (max 50): ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Enter Emp No, Name, Basic Pay for Employee %d: ", i + 1);
        scanf("%d %s %f", &(ptr + i)->emp_no, (ptr + i)->name, &(ptr + i)->basic_pay);
    }
    printf("\nEmployee List:\n");
    for (int i = 0; i < n; i++) {
        printf("No: %d | Name: %s | Basic Pay: %.2f\n",
               (ptr + i)->emp_no, (ptr + i)->name, (ptr + i)->basic_pay);
    }
    return 0;
}

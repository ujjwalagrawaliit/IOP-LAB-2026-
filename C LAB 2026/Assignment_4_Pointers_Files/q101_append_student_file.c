#include <stdio.h>
int main() {
    FILE *fp = fopen("SVNITSTUDENT.DAT", "a");
    int n, roll;
    char name[50];
    float marks;
    if (!fp) {
        printf("Error opening file\n");
        return 1;
    }
    printf("Enter number of students to append: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Enter Roll No, Name, Total Marks: ");
        scanf("%d %s %f", &roll, name, &marks);
        fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    }
    fclose(fp);
    printf("Records appended to SVNITSTUDENT.DAT\n");
    return 0;
}

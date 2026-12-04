#include <stdio.h>
int main() {
    FILE *fp = fopen("SVNITSTUDENT.JAVA", "w");
    int n, roll;
    char name[50];
    float marks;
    if (!fp) {
        printf("Error creating file\n");
        return 1;
    }
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Enter Roll No, Name, Total Marks for student %d: ", i + 1);
        scanf("%d %s %f", &roll, name, &marks);
        fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    }
    fclose(fp);
    printf("Student records saved to SVNITSTUDENT.JAVA\n");
    return 0;
}

#include <stdio.h>
struct Student {
    int roll;
    char name[50];
    float marks;
};
void displayHighScorers(struct Student s[], int n) {
    printf("\nStudents with marks > 500:\n");
    for (int i = 0; i < n; i++) {
        if (s[i].marks > 500) {
            printf("Roll: %d | Name: %s | Marks: %.2f\n", s[i].roll, s[i].name, s[i].marks);
        }
    }
}
int main() {
    struct Student s[10];
    for (int i = 0; i < 10; i++) {
        printf("Enter Roll, Name, and Total Marks for Student %d: ", i + 1);
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }
    displayHighScorers(s, 10);
    return 0;
}

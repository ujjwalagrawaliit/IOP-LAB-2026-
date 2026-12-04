#include <stdio.h>
int main() {
    long total_sec;
    int hr, min, sec;
    printf("Enter total seconds: ");
    scanf("%ld", &total_sec);
    hr = total_sec / 3600;
    min = (total_sec % 3600) / 60;
    sec = total_sec % 60;
    printf("Time = %02d:%02d:%02d\n", hr, min, sec);
    return 0;
}

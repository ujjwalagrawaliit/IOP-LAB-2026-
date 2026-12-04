#include <stdio.h>
int main() {
    int hr, min, sec;
    long total_sec;
    printf("Enter hours, minutes, and seconds: ");
    scanf("%d %d %d", &hr, &min, &sec);
    total_sec = (hr * 3600L) + (min * 60L) + sec;
    printf("Total Seconds = %ld\n", total_sec);
    return 0;
}

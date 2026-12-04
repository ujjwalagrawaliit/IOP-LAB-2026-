#include <stdio.h>
int main() {
    long total_sec = 31558150;
    long days = total_sec / 86400;
    long rem = total_sec % 86400;
    long hours = rem / 3600;
    long minutes = (rem % 3600) / 60;
    printf("Days: %ld, Hours: %ld, Minutes: %ld\n", days, hours, minutes);
    return 0;
}

// Write a program to input time in seconds and convert it to hours:minutes:seconds format.
#include <stdio.h>
int main(void) {
    long long total;
    scanf("%lld", &total);
    if (total < 0) { printf("Time must be non-negative.\n"); return 0; }
    printf("%lld:%02lld:%02lld\n", total/3600, (total%3600)/60, total%60);
    return 0;
}

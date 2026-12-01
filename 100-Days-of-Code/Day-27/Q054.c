// Q54: Print a centered diamond pattern of stars, increasing to four rows and then decreasing.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void) {
    int n=4;
    for(int i=1;i<=n;i++){ for(int s=0;s<n-i;s++) putchar(' '); for(int j=0;j<2*i-1;j++) putchar('*'); putchar('\n'); }
    for(int i=n-1;i>=1;i--){ for(int s=0;s<n-i;s++) putchar(' '); for(int j=0;j<2*i-1;j++) putchar('*'); putchar('\n'); }
    return 0;
}

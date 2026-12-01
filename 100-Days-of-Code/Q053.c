// Q53: Print the following pattern: an increasing then decreasing centered diamond of stars (1, 3, 5, 7, 9, 7, 5, 3, 1).
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void) {
    int n=5;
    for (int i=1;i<=n;i++){ for(int j=1;j<=2*i-1;j++) putchar('*'); putchar('\n'); }
    for (int i=n-1;i>=1;i--){ for(int j=1;j<=2*i-1;j++) putchar('*'); putchar('\n'); }
    return 0;
}

// Write a program to take a number as input and print its equivalent binary representation.
#include <stdio.h>
int main(void) {
    unsigned int n; int bits[32], count=0; scanf("%u", &n);
    if (n==0) { puts("0"); return 0; }
    while (n>0) { bits[count++]=n%2; n/=2; }
    for (int i=count-1;i>=0;i--) printf("%d",bits[i]);
    putchar('\n'); return 0;
}

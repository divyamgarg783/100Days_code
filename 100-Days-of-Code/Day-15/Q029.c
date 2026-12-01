// Write a program to calculate the factorial of a number.
#include <stdio.h>
int main(void) {
    int n; unsigned long long f=1; scanf("%d", &n);
    if (n<0 || n>20) { puts("Enter an integer from 0 to 20"); return 0; }
    for (int i=2;i<=n;i++) f*=i;
    printf("Factorial = %llu\n", f);
    return 0;
}

// Write a program to print the product of even numbers from 1 to n.
#include <stdio.h>
int main(void) {
    int n; unsigned long long product=1; int found=0; scanf("%d", &n);
    for (int i=2;i<=n;i+=2) { product *= (unsigned)i; found=1; }
    if (!found) puts("No even numbers in the range");
    else printf("Product = %llu\n", product);
    return 0;
}

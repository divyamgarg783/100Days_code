// Write a program to find the product of odd digits of a number.
#include <stdio.h>
int main(void) {
    long long n, product=1; int found=0; scanf("%lld",&n); if(n<0)n=-n;
    do { int d=n%10; if(d%2==1) { product*=d; found=1; } n/=10; } while(n>0);
    if(found) printf("Product of odd digits = %lld\n",product);
    else puts("No odd digits");
    return 0;
}

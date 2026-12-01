// Write a program to reverse a given number.
#include <stdio.h>
int main(void) {
    long long n, x, rev=0; scanf("%lld", &n); x=n;
    if (x<0) x=-x;
    while (x>0) { rev=rev*10+x%10; x/=10; }
    if (n<0) rev=-rev;
    printf("Reverse = %lld\n", rev);
    return 0;
}

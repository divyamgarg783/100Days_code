// Write a program to check if a number is an Armstrong number.
#include <stdio.h>
#include <math.h>
int main(void) {
    long long n,x,sum=0; int digits=0; scanf("%lld",&n);
    if (n<0) { puts("Not Armstrong"); return 0; }
    x=n; do { digits++; x/=10; } while(x>0);
    x=n; do { sum += (long long)(pow(x%10,digits)+0.5); x/=10; } while(x>0);
    puts(sum==n ? "Armstrong number" : "Not an Armstrong number");
    return 0;
}

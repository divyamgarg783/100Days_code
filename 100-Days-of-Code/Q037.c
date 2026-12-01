// Write a program to find the LCM of two numbers.
#include <stdio.h>
long long gcd(long long a,long long b) { while(b) { long long t=a%b; a=b; b=t; } return a; }
int main(void) {
    long long a,b,g; scanf("%lld %lld",&a,&b);
    if(a<0) a=-a; if(b<0) b=-b;
    g=gcd(a,b);
    printf("LCM = %lld\n",(a==0 || b==0)?0:(a/g)*b);
    return 0;
}

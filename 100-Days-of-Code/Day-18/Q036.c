// Write a program to find the HCF (GCD) of two numbers.
#include <stdio.h>
int main(void) {
    long long a,b,t; scanf("%lld %lld",&a,&b);
    if(a<0) a=-a; if(b<0) b=-b;
    while(b!=0) { t=a%b; a=b; b=t; }
    printf("HCF = %lld\n",a); return 0;
}

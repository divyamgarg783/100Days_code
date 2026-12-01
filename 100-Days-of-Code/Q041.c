// Write a program to swap the first and last digit of a number.
#include <stdio.h>
int main(void) {
    long long n, x, power=1, first, last, middle, result; scanf("%lld",&n);
    int sign=n<0?-1:1; x=n<0?-n:n; last=x%10;
    while(x>=10) { x/=10; power*=10; }
    first=x; middle=(n<0?-n:n)%power; middle=(middle-last)/10;
    result=last*power + middle*10 + first;
    if(power==1) result=last;
    printf("Result = %lld\n",sign*result); return 0;
}

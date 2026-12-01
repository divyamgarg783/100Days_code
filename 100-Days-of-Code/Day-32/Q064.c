// Q64: Find the digit that occurs the most times in an integer number.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){long long n;int f[10]={0},best=0;if(scanf("%lld",&n)!=1)return 1;if(n<0)n=-n;if(n==0)f[0]=1;while(n){f[n%10]++;n/=10;}for(int d=1;d<10;d++)if(f[d]>f[best])best=d;printf("%d\n",best);return 0;}

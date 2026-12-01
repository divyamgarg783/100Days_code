// Q118: An array contains all integers from 0 to n except one. Read n elements and print the missing number.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,x;long long sum=0;if(scanf("%d",&n)!=1||n<0)return 1;for(int i=0;i<n;i++){scanf("%d",&x);sum+=x;}printf("%lld\n",(long long)n*(n+1)/2-sum);return 0;}

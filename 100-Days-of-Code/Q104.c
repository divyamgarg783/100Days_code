// Q104: Given a positive integer n, find an integer x such that the sum of all integers strictly less than x equals the sum of all integers strictly greater than x and at most n. Print x, or -1 if none. Assume the input is guaranteed to have a pivot or follow the prompt's -1 rule.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){long long n;if(scanf("%lld",&n)!=1||n<1)return 1;long long total=n*(n+1)/2;for(long long x=1;x<=n;x++){long long left=x*(x-1)/2,right=total-x*(x+1)/2;if(left==right){printf("%lld\n",x);return 0;}}puts("-1");return 0;}

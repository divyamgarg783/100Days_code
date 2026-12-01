// Q69: Find the second largest distinct element in an array.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
#include <limits.h>
int main(void){int n,x;long long first=LLONG_MIN,second=LLONG_MIN;if(scanf("%d",&n)!=1||n<2)return 1;for(int i=0;i<n;i++){scanf("%d",&x);if(x>first){second=first;first=x;}else if(x<first&&x>second)second=x;}if(second==LLONG_MIN)puts("-1");else printf("%lld\n",second);return 0;}

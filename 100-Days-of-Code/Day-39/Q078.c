// Q78: Find the sum of main diagonal elements for a square matrix.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,x;long long s=0;if(scanf("%d",&n)!=1||n<1)return 1;for(int i=0;i<n;i++)for(int j=0;j<n;j++){scanf("%d",&x);if(i==j)s+=x;}printf("%lld\n",s);return 0;}

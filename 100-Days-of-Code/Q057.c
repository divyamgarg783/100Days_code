// Q57: Find the sum of array elements.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,a[1000]; long long s=0; if(scanf("%d",&n)!=1||n<1||n>1000)return 1; for(int i=0;i<n;i++){scanf("%d",&a[i]);s+=a[i];} printf("%lld\n",s);return 0;}

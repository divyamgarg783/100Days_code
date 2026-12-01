// Q70: Rotate an array to the right by k positions.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,a[1000],k;if(scanf("%d",&n)!=1||n<1||n>1000)return 1;for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);k=((k%n)+n)%n;for(int i=0;i<n;i++)printf("%d%c",a[(i+n-k)%n],i==n-1?'\n':' ');return 0;}

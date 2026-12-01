// Q68: Delete an element from an array at a given 1-based position. Input: n, array, position.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,a[1000],p;if(scanf("%d",&n)!=1||n<1||n>1000)return 1;for(int i=0;i<n;i++)scanf("%d",&a[i]);if(scanf("%d",&p)!=1||p<1||p>n)return 1;for(int i=p-1;i<n-1;i++)a[i]=a[i+1];for(int i=0;i<n-1;i++)printf("%d%c",a[i],i==n-2?'\n':' ');return 0;}

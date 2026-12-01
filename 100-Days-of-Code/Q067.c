// Q67: Insert an element in an array at a given 1-based position. Input: n, array, value, position.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,a[1001],x,p;if(scanf("%d",&n)!=1||n<0||n>=1000)return 1;for(int i=0;i<n;i++)scanf("%d",&a[i]);if(scanf("%d%d",&x,&p)!=2||p<1||p>n+1)return 1;for(int i=n;i>=p;i--)a[i]=a[i-1];a[p-1]=x;for(int i=0;i<=n;i++)printf("%d%c",a[i],i==n?'\n':' ');return 0;}

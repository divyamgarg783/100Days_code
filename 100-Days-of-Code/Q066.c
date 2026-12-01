// Q66: Insert an element in a sorted array at the appropriate position.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,a[1001],x;if(scanf("%d",&n)!=1||n<0||n>=1000)return 1;for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&x);int i=n-1;while(i>=0&&a[i]>x){a[i+1]=a[i];i--;}a[i+1]=x;for(i=0;i<=n;i++)printf("%d%c",a[i],i==n?'\n':' ');return 0;}

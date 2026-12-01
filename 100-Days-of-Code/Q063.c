// Q63: Merge two arrays.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,m,a[1000],b[1000];if(scanf("%d",&n)!=1||n<0||n>500)return 1;for(int i=0;i<n;i++)scanf("%d",&a[i]);if(scanf("%d",&m)!=1||m<0||m>500||n+m>1000)return 1;for(int i=0;i<m;i++)scanf("%d",&b[i]);for(int i=0;i<n;i++)printf("%d ",a[i]);for(int i=0;i<m;i++)printf("%d%c",b[i],i==m-1?'\n':' ');return 0;}

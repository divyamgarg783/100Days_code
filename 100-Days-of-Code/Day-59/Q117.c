// Q117: Merge two sorted arrays and print the merged sorted array.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int m,n,a[100000],b[100000],i=0,j=0;if(scanf("%d",&m)!=1||m<0||m>50000)return 1;for(int k=0;k<m;k++)scanf("%d",&a[k]);if(scanf("%d",&n)!=1||n<0||n>50000)return 1;for(int k=0;k<n;k++)scanf("%d",&b[k]);while(i<m&&j<n)printf("%d ",a[i]<=b[j]?a[i++]:b[j++]);while(i<m)printf("%d ",a[i++]);while(j<n)printf("%d ",b[j++]);puts("");return 0;}

// Q102: Given a sorted array and x, find the index of the smallest element greater than or equal to x; print -1 if none. For duplicates, return first occurrence.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,a[100000],x,l=0,r;if(scanf("%d",&n)!=1||n<0||n>100000)return 1;for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&x);r=n;while(l<r){int m=l+(r-l)/2;if(a[m]<x)l=m+1;else r=m;}if(l==n)puts("-1");else printf("%d\n",l);return 0;}

// Q101: Given a sorted array (duplicates allowed) and target, print the first and last occurrence indices; print -1 -1 if absent. Optional: O(log n).
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int bound(int a[],int n,int x,int upper){int l=0,r=n;while(l<r){int m=l+(r-l)/2;if(a[m]<x||(upper&&a[m]==x))l=m+1;else r=m;}return l;}
int main(void){int n,a[100000],x;if(scanf("%d",&n)!=1||n<0||n>100000)return 1;for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&x);int l=bound(a,n,x,0),r=bound(a,n,x,1)-1;if(l==n||a[l]!=x)puts("-1 -1");else printf("%d %d\n",l,r);return 0;}

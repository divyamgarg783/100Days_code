// Q108: Given an integer array, print an output array where each element is the product of all elements except itself. Optional: O(n), no division.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,a[100000];long long p[100000],s=1;if(scanf("%d",&n)!=1||n<1||n>100000)return 1;for(int i=0;i<n;i++)scanf("%d",&a[i]);for(int i=0;i<n;i++){p[i]=s;s*=a[i];}s=1;for(int i=n-1;i>=0;i--){p[i]*=s;s*=a[i];}for(int i=0;i<n;i++)printf("%lld%c",p[i],i==n-1?'\n':' ');return 0;}

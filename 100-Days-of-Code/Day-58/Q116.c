// Q116: Find two distinct indices whose values sum to target. Print the indices separated by a space; print -1 -1 if no solution.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,a[100000],t;if(scanf("%d",&n)!=1||n<0||n>100000)return 1;for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&t);for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)if(a[i]+a[j]==t){printf("%d %d\n",i,j);return 0;}puts("-1 -1");return 0;}

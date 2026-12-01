// Q119: An integer array has exactly one repeated element. Print the repeated element.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,a[100000];if(scanf("%d",&n)!=1||n<1||n>100000)return 1;for(int i=0;i<n;i++)scanf("%d",&a[i]);for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)if(a[i]==a[j]){printf("%d\n",a[i]);return 0;}puts("-1");return 0;}

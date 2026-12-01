// Q107: For each array element, find the previous greater element to its left; output -1 if none. Use brute force nested loops, not a stack. Print comma-separated.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,a[100000];if(scanf("%d",&n)!=1||n<0||n>100000)return 1;for(int i=0;i<n;i++)scanf("%d",&a[i]);for(int i=0;i<n;i++){int ans=-1;for(int j=i-1;j>=0;j--)if(a[j]>a[i]){ans=a[j];break;}printf("%d%s",ans,i==n-1?"\n":", ");}return 0;}

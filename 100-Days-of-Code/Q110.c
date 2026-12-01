// Q110: Find the maximum element in each subarray of size k, moving left to right. Print maxima separated by spaces.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,k,a[100000];if(scanf("%d%d",&n,&k)!=2||n<1||k<1||k>n||n>100000)return 1;for(int i=0;i<n;i++)scanf("%d",&a[i]);for(int i=0;i<=n-k;i++){int m=a[i];for(int j=i+1;j<i+k;j++)if(a[j]>m)m=a[j];printf("%d%c",m,i==n-k?'\n':' ');}return 0;}

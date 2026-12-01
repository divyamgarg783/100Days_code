// Q111: Find the first negative integer in each subarray of size k; print 0 if none. Print results separated by spaces.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,k,a[100000];if(scanf("%d%d",&n,&k)!=2||n<1||k<1||k>n||n>100000)return 1;for(int i=0;i<n;i++)scanf("%d",&a[i]);for(int i=0;i<=n-k;i++){int ans=0;for(int j=i;j<i+k;j++)if(a[j]<0){ans=a[j];break;}printf("%d%c",ans,i==n-k?'\n':' ');}return 0;}

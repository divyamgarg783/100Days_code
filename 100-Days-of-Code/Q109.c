// Q109: Find the maximum sum of all subarrays of size k.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,k,a[100000];long long sum=0,best;if(scanf("%d%d",&n,&k)!=2||n<1||k<1||k>n||n>100000)return 1;for(int i=0;i<n;i++){scanf("%d",&a[i]);if(i<k)sum+=a[i];}best=sum;for(int i=k;i<n;i++){sum+=a[i]-a[i-k];if(sum>best)best=sum;}printf("%lld\n",best);return 0;}

// Q112: Find the maximum sum of any contiguous subarray using Kadane's algorithm. If all elements are negative, return the largest (least negative) element.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,x;long long cur,best;if(scanf("%d",&n)!=1||n<1)return 1;scanf("%d",&x);cur=best=x;for(int i=1;i<n;i++){scanf("%d",&x);cur=(cur+x>x)?cur+x:x;if(cur>best)best=cur;}printf("%lld\n",best);return 0;}

// Q105: Find the majority element in an integer array (appears strictly more than n/2 times); print -1 if none. O(n) time.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,a[100000],cand=0,count=0;if(scanf("%d",&n)!=1||n<1||n>100000)return 1;for(int i=0;i<n;i++){scanf("%d",&a[i]);if(count==0)cand=a[i],count=1;else if(a[i]==cand)count++;else count--;}count=0;for(int i=0;i<n;i++)if(a[i]==cand)count++;printf("%d\n",count>n/2?cand:-1);return 0;}

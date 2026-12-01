// Q103: Find a pivot index where sum of elements strictly to the left equals sum strictly to the right. Print the leftmost pivot index, or -1.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,a[100000];long long total=0,left=0;if(scanf("%d",&n)!=1||n<0||n>100000)return 1;for(int i=0;i<n;i++){scanf("%d",&a[i]);total+=a[i];}for(int i=0;i<n;i++){total-=a[i];if(left==total){printf("%d\n",i);return 0;}left+=a[i];}puts("-1");return 0;}

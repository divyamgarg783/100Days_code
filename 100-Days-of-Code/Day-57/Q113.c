// Q113: Find the kth smallest element in an integer array. Input n, array, and k.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
#include <stdlib.h>
int cmp(const void*a,const void*b){int x=*(const int*)a,y=*(const int*)b;return (x>y)-(x<y);}
int main(void){int n,k,a[100000];if(scanf("%d",&n)!=1||n<1||n>100000)return 1;for(int i=0;i<n;i++)scanf("%d",&a[i]);if(scanf("%d",&k)!=1||k<1||k>n)return 1;qsort(a,n,sizeof(int),cmp);printf("%d\n",a[k-1]);return 0;}

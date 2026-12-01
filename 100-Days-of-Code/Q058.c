// Q58: Find the maximum and minimum element in an array.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,x,mn,mx;if(scanf("%d",&n)!=1||n<1)return 1;scanf("%d",&x);mn=mx=x;for(int i=1;i<n;i++){scanf("%d",&x);if(x<mn)mn=x;if(x>mx)mx=x;}printf("Maximum = %d\nMinimum = %d\n",mx,mn);return 0;}

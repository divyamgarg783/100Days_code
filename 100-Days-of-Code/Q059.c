// Q59: Count even and odd numbers in an array.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,x,e=0,o=0;if(scanf("%d",&n)!=1||n<1)return 1;for(int i=0;i<n;i++){scanf("%d",&x);if(x%2==0)e++;else o++;}printf("Even = %d\nOdd = %d\n",e,o);return 0;}

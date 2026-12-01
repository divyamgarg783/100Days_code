// Q72: Find the sum of all elements in a matrix.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int r,c,x;long long s=0;if(scanf("%d%d",&r,&c)!=2||r<1||c<1)return 1;for(int i=0;i<r*c;i++){scanf("%d",&x);s+=x;}printf("%lld\n",s);return 0;}

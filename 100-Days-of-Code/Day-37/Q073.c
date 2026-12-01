// Q73: Find the sum of each row of a matrix and store it in an array.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int r,c,x;long long s;if(scanf("%d%d",&r,&c)!=2||r<1||c<1||r>100)return 1;for(int i=0;i<r;i++){s=0;for(int j=0;j<c;j++){scanf("%d",&x);s+=x;}printf("%lld%c",s,i==r-1?'\n':' ');}return 0;}

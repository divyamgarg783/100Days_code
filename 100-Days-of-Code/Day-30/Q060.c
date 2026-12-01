// Q60: Count positive, negative, and zero elements in an array.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,x,p=0,neg=0,z=0;if(scanf("%d",&n)!=1||n<1)return 1;for(int i=0;i<n;i++){scanf("%d",&x);if(x>0)p++;else if(x<0)neg++;else z++;}printf("Positive = %d\nNegative = %d\nZero = %d\n",p,neg,z);return 0;}

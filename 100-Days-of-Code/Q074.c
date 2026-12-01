// Q74: Find the transpose of a matrix.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int r,c,a[50][50];if(scanf("%d%d",&r,&c)!=2||r<1||c<1||r>50||c>50)return 1;for(int i=0;i<r;i++)for(int j=0;j<c;j++)scanf("%d",&a[i][j]);for(int j=0;j<c;j++){for(int i=0;i<r;i++)printf("%d%c",a[i][j],i==r-1?'\n':' ');}return 0;}

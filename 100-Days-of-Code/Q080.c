// Q80: Multiply two matrices.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int r1,c1,r2,c2,a[30][30],b[30][30];long long s;if(scanf("%d%d",&r1,&c1)!=2||r1<1||c1<1||r1>30||c1>30)return 1;for(int i=0;i<r1;i++)for(int j=0;j<c1;j++)scanf("%d",&a[i][j]);if(scanf("%d%d",&r2,&c2)!=2||r2!=c1||r2>30||c2>30)return 1;for(int i=0;i<r2;i++)for(int j=0;j<c2;j++)scanf("%d",&b[i][j]);for(int i=0;i<r1;i++){for(int j=0;j<c2;j++){s=0;for(int k=0;k<c1;k++)s+=(long long)a[i][k]*b[k][j];printf("%lld%c",s,j==c2-1?'\n':' ');}}return 0;}

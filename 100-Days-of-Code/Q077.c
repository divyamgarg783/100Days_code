// Q77: Check whether the elements on the diagonal of a matrix are distinct.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,a[50][50],ok=1,seen[10001]={0};if(scanf("%d",&n)!=1||n<1||n>50)return 1;for(int i=0;i<n;i++)for(int j=0;j<n;j++)scanf("%d",&a[i][j]);for(int i=0;i<n;i++){int v=a[i][i];if(v>=0&&v<=10000){if(seen[v])ok=0;seen[v]=1;}else for(int j=0;j<i;j++)if(a[j][j]==v)ok=0;}puts(ok?"Distinct":"Not Distinct");return 0;}

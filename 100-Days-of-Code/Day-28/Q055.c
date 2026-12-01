// Q55: Print all prime numbers from 1 to n.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){ int n; if(scanf("%d",&n)!=1)return 1; for(int x=2;x<=n;x++){ int prime=1; for(int d=2;d*d<=x;d++) if(x%d==0){prime=0;break;} if(prime) printf("%d ",x); } puts(""); return 0;}

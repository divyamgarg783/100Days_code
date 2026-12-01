// Write a program to print all factors of a given number.
#include <stdio.h>
int main(void) {
    int n; scanf("%d",&n);
    if(n==0) { puts("Every nonzero integer divides 0"); return 0; }
    if(n<0) n=-n;
    for(int i=1;i<=n;i++) if(n%i==0) printf("%d ",i);
    putchar('\n'); return 0;
}

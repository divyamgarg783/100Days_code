// Q61: Search for an element in an array using linear search.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,a[1000],key,pos=-1;if(scanf("%d",&n)!=1||n<1||n>1000)return 1;for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&key);for(int i=0;i<n;i++)if(a[i]==key){pos=i;break;}printf("%d\n",pos);return 0;}

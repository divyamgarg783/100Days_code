// Q96: Reverse each word in a sentence without changing the word order.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){char s[3000];if(!fgets(s,sizeof s,stdin))return 1;int n=0;while(s[n]&&s[n]!='\n')n++;for(int i=0;i<n;){if(s[i]==' '){putchar(s[i++]);continue;}int j=i;while(j<n&&s[j]!=' ')j++;for(int k=j-1;k>=i;k--)putchar(s[k]);i=j;}puts("");return 0;}

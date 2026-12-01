// Q85: Reverse a string.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){char s[2000];if(!fgets(s,sizeof s,stdin))return 1;int n=0;while(s[n]&&s[n]!='\n')n++;for(int i=n-1;i>=0;i--)putchar(s[i]);puts("");return 0;}

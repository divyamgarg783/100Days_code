// Q81: Count characters in a string without using built-in length functions.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){char s[2000];if(!fgets(s,sizeof s,stdin))return 1;int n=0;while(s[n]&&s[n]!='\n')n++;printf("%d\n",n);return 0;}

// Q84: Convert a lowercase string to uppercase without using built-in functions.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){char s[2000];if(!fgets(s,sizeof s,stdin))return 1;for(int i=0;s[i];i++)if(s[i]>='a'&&s[i]<='z')s[i]-='a'-'A';fputs(s,stdout);return 0;}

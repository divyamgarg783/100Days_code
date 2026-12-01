// Q82: Print each character of a string on a new line.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){char s[2000];if(!fgets(s,sizeof s,stdin))return 1;for(int i=0;s[i]&&s[i]!='\n';i++)printf("%c\n",s[i]);return 0;}

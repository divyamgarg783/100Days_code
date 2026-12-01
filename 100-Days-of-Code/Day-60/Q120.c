// Q120: Take a string input and change it to sentence case (first alphabetic character uppercase, remaining letters lowercase).
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){char s[3000];int first=1;if(!fgets(s,sizeof s,stdin))return 1;for(int i=0;s[i];i++){if(s[i]>='A'&&s[i]<='Z'){if(!first)s[i]+=32;first=0;}else if(s[i]>='a'&&s[i]<='z'){if(first)s[i]-=32;first=0;}else if(s[i]=='.'||s[i]=='!'||s[i]=='?')first=1;}fputs(s,stdout);return 0;}

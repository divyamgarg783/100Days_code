// Q90: Toggle the case of each character in a string.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){char s[2000];if(!fgets(s,sizeof s,stdin))return 1;for(int i=0;s[i];i++){if(s[i]>='a'&&s[i]<='z')s[i]-=32;else if(s[i]>='A'&&s[i]<='Z')s[i]+=32;}fputs(s,stdout);return 0;}

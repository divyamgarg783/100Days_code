// Q94: Find the longest word in a sentence.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
#include <ctype.h>
int main(void){char s[3000],best[3000];int n=0,bn=0;if(!fgets(s,sizeof s,stdin))return 1;for(int i=0;;i++){if(s[i]&&!isspace((unsigned char)s[i])){if(n<2999)best[n]=s[i];n++;}else{if(n>bn){bn=n;best[bn]='\0';}n=0;if(!s[i])break;}}printf("%s\n",best);return 0;}

// Q91: Remove all vowels from a string.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){char s[2000];if(!fgets(s,sizeof s,stdin))return 1;for(int i=0;s[i];i++){char c=s[i];if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U')continue;putchar(c);}return 0;}

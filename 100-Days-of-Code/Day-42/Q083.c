// Q83: Count vowels and consonants in a string.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
#include <ctype.h>
int main(void){char s[2000];int v=0,c=0;if(!fgets(s,sizeof s,stdin))return 1;for(int i=0;s[i];i++)if(isalpha((unsigned char)s[i])){char x=(char)tolower((unsigned char)s[i]);if(x=='a'||x=='e'||x=='i'||x=='o'||x=='u')v++;else c++;}printf("Vowels = %d\nConsonants = %d\n",v,c);return 0;}

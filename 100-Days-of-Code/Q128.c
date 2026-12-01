// Q128: Read a text file and count vowels and consonants, ignoring digits and special characters.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
#include <ctype.h>
int main(void){char name[256];int c,v=0,con=0;if(scanf("%255s",name)!=1)return 1;FILE*f=fopen(name,"r");if(!f){perror(name);return 1;}while((c=fgetc(f))!=EOF)if(isalpha((unsigned char)c)){c=tolower((unsigned char)c);if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')v++;else con++;}fclose(f);printf("Vowels = %d\nConsonants = %d\n",v,con);return 0;}

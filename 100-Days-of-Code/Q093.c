// Q93: Check if two strings are anagrams of each other (case-sensitive, ignoring spaces).
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){char a[2000],b[2000];int f[256]={0};if(!fgets(a,sizeof a,stdin)||!fgets(b,sizeof b,stdin))return 1;for(int i=0;a[i]&&a[i]!='\n';i++)if(a[i]!=' ')f[(unsigned char)a[i]]++;for(int i=0;b[i]&&b[i]!='\n';i++)if(b[i]!=' ')f[(unsigned char)b[i]]--;for(int i=0;i<256;i++)if(f[i]){puts("Not Anagram");return 0;}puts("Anagram");return 0;}

// Q115: Determine whether two lowercase strings are anagrams. Print Anagram or Not Anagram.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){char a[5000],b[5000];int f[26]={0};if(!fgets(a,sizeof a,stdin)||!fgets(b,sizeof b,stdin))return 1;for(int i=0;a[i]&&a[i]!='\n';i++)if(a[i]>='a'&&a[i]<='z')f[a[i]-'a']++;for(int i=0;b[i]&&b[i]!='\n';i++)if(b[i]>='a'&&b[i]<='z')f[b[i]-'a']--;for(int i=0;i<26;i++)if(f[i]){puts("Not Anagram");return 0;}puts("Anagram");return 0;}

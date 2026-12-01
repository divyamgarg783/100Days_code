// Q92: Find the first repeating lowercase alphabet in a string.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){char s[2000];int seen[26]={0};if(!fgets(s,sizeof s,stdin))return 1;for(int i=0;s[i]&&s[i]!='\n';i++)if(s[i]>='a'&&s[i]<='z'){int k=s[i]-'a';if(seen[k]){printf("%c\n",s[i]);return 0;}seen[k]=1;}puts("-1");return 0;}

// Q86: Check if a string is a palindrome.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){char s[2000];if(!fgets(s,sizeof s,stdin))return 1;int n=0,ok=1;while(s[n]&&s[n]!='\n')n++;for(int i=0;i<n/2;i++)if(s[i]!=s[n-1-i])ok=0;puts(ok?"Palindrome":"Not Palindrome");return 0;}
